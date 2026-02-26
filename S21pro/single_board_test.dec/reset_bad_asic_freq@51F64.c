void __cdecl reset_bad_asic_freq(float *matrix, int len, uint8_t *state)
{
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+44h] BYREF
  pll_userdivider_t userdivider; // [sp+14Ch] [bp+144h] BYREF
  _pll_conf target; // [sp+150h] [bp+148h] BYREF
  uint32_t step_count; // [sp+158h] [bp+150h]
  float asic_freq; // [sp+15Ch] [bp+154h]
  int domain_asic; // [sp+160h] [bp+158h]
  int domain; // [sp+164h] [bp+15Ch]
  int j; // [sp+168h] [bp+160h]
  int i; // [sp+16Ch] [bp+164h]
  uint32_t step_id; // [sp+170h] [bp+168h]
  float curr_freq; // [sp+174h] [bp+16Ch]

  domain = g_rt.config->domains;
  domain_asic = g_rt.config->asics_in_domain;
  for ( i = 0; i < domain_asic; ++i )
  {
    for ( j = 0; j < domain; ++j )
    {
      asic_freq = matrix[i + domain_asic * j];
      if ( !state[i + domain_asic * j] )
      {
        set_user_divider_0(g_rt.config->chain, 2 * (i + domain_asic * j), 0);
        step_count = (unsigned int)(((float)((float)(asic_freq - 50.0) + g_rt.sweep.step) - 0.01) / g_rt.sweep.step);
        for ( step_id = 1; step_id <= step_count; ++step_id )
        {
          memset(&target, 0, sizeof(target));
          if ( asic_freq <= 50.0 )
          {
            curr_freq = 50.0 - (float)(g_rt.sweep.step * (float)step_id);
            if ( curr_freq < asic_freq )
            {
              curr_freq = asic_freq;
            }
          }
          else
          {
            curr_freq = (float)(g_rt.sweep.step * (float)step_id) + 50.0;
            if ( curr_freq > asic_freq )
            {
              curr_freq = asic_freq;
            }
          }

          get_pllparam_divider(
            COERCE_FLOAT(&target),
            (pllparameter_t *)&userdivider,
            nullptr,
            (float *)&target.pll_param.postdiv1);
          target.usr_divider = userdivider.userdivider0;
          set_freq_mix(g_rt.config->chain, 0, 2 * (i + domain_asic * j), 0, target);
        }

        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : reset asic[%d] from 50 to freq:%f\n\n\n", "reset_bad_asic_freq", i + domain_asic * j, asic_freq);
        snprintf(tmp1, 256u, "reset asic[%d] from 50 to freq:%f\n\n", i + domain_asic * j, asic_freq);
        log_to_file(tmp1, time_stamp);
      }
    }
  }
}
