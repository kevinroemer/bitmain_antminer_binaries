void __cdecl reset_bad_asic_freq(float *cur_matrix, int len, float *last_matrix)
{
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+44h] BYREF
  pll_userdivider_t userdivider; // [sp+84Ch] [bp+844h] BYREF
  _pll_conf target; // [sp+850h] [bp+848h] BYREF
  uint32_t step_count; // [sp+858h] [bp+850h]
  float last_freq; // [sp+85Ch] [bp+854h]
  float asic_freq; // [sp+860h] [bp+858h]
  uint8_t chip_addr; // [sp+867h] [bp+85Fh]
  int domain_asic; // [sp+868h] [bp+860h]
  int domain; // [sp+86Ch] [bp+864h]
  int j; // [sp+870h] [bp+868h]
  int i; // [sp+874h] [bp+86Ch]
  uint32_t step_id; // [sp+878h] [bp+870h]
  float curr_freq; // [sp+87Ch] [bp+874h] BYREF

  domain = g_rt.config->domains;
  domain_asic = g_rt.config->asics_in_domain;
  for ( i = 0; i < domain_asic; ++i )
  {
    for ( j = 0; j < domain; ++j )
    {
      chip_addr = i + j * domain_asic;
      asic_freq = cur_matrix[i + domain_asic * j];
      last_freq = last_matrix[i + domain_asic * j];
      if ( asic_freq < last_freq )
      {
        set_user_divider_0(g_rt.config->chain, chip_addr, 0);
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

          get_pllparam_divider(COERCE_FLOAT(&target), (pllparameter_t *)&userdivider, nullptr, &curr_freq);
          target.usr_divider = userdivider.userdivider0;
          set_freq_mix(g_rt.config->chain, 0, chip_addr, 0, target);
        }

        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: reset asic[%d] freq:%f\n", "reset_bad_asic_freq", i + domain_asic * j, asic_freq);
        snprintf(tmp1, 2048u, "reset asic[%d] freq:%f", i + domain_asic * j, asic_freq);
        log_to_file(tmp1, time_stamp);
      }
    }
  }
}
