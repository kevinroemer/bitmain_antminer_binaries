void __cdecl inc_freq_with_matrix(float *matrix, int len)
{
  float v2; // s0
  char tmp42[256]; // [sp+18h] [bp+8h] BYREF
  pll_userdivider_t userdivider; // [sp+118h] [bp+108h] BYREF
  _pll_conf target; // [sp+11Ch] [bp+10Ch] BYREF
  float asic_freq; // [sp+124h] [bp+114h]
  int cycle_pll_id; // [sp+128h] [bp+118h]
  int PLL_1; // [sp+12Ch] [bp+11Ch]
  int PLL_0; // [sp+130h] [bp+120h]
  float freq_start; // [sp+134h] [bp+124h]
  float freq_end; // [sp+138h] [bp+128h]
  int domain_asic; // [sp+13Ch] [bp+12Ch]
  int domain; // [sp+140h] [bp+130h]
  float freq_step; // [sp+144h] [bp+134h]
  float chain_min_freq; // [sp+148h] [bp+138h]
  int j; // [sp+14Ch] [bp+13Ch]
  int i; // [sp+150h] [bp+140h]
  float curr_freq; // [sp+154h] [bp+144h]
  int step_id; // [sp+158h] [bp+148h]
  int step_count; // [sp+15Ch] [bp+14Ch]

  get_freq_matrix_min(matrix, len);
  chain_min_freq = v2;
  snprintf(tmp42, 256u, "get all chain min freq %f", v2);
  puts(tmp42);
  freq_step = 6.25;
  domain = 0;
  domain_asic = 0;
  domain = g_rt.config->domains;
  domain_asic = g_rt.config->asics_in_domain;
  get_freq_matrix_max(matrix, len);
  freq_end = v2;
  freq_start = chain_min_freq;
  if ( v2 > chain_min_freq )
  {
    step_count = (int)(((float)((float)(freq_end - freq_start) + freq_step) - 0.01) / freq_step);
    PLL_0 = 0;
    PLL_1 = 1;
    cycle_pll_id = g_pll_id;
    for ( step_id = 1; step_id <= step_count; ++step_id )
    {
      for ( i = 0; i < domain_asic; ++i )
      {
        for ( j = 0; j < domain; ++j )
        {
          asic_freq = matrix[i + domain_asic * j];
          memset(&target, 0, sizeof(target));
          if ( freq_end <= freq_start )
          {
            curr_freq = freq_start - (float)((float)step_id * freq_step);
            if ( curr_freq < freq_end )
            {
              curr_freq = freq_end;
            }
          }
          else
          {
            curr_freq = (float)((float)step_id * freq_step) + freq_start;
            if ( curr_freq > freq_end )
            {
              curr_freq = freq_end;
            }
          }

          set_user_divider_0(g_rt.config->chain, 2 * (i + domain_asic * j), 0);
          if ( curr_freq > asic_freq )
          {
            snprintf(
              tmp42,
              256u,
              "end chain=%d asic=%d set end freq %.2f",
              g_rt.config->chain,
              i + domain_asic * j,
              asic_freq);
          }
          else
          {
            get_pllparam_divider(
              COERCE_FLOAT(&target),
              (pllparameter_t *)&userdivider,
              nullptr,
              (float *)&target.pll_param.postdiv1);
            target.usr_divider = userdivider.userdivider0;
            set_freq_mix(g_rt.config->chain, 0, 2 * (i + domain_asic * j), cycle_pll_id, target);
            snprintf(
              tmp42,
              256u,
              "middle chain = %d asic=%d set freq to %.2f",
              g_rt.config->chain,
              i + domain_asic * j,
              curr_freq);
          }

          puts(tmp42);
        }
      }

      usleep(30000u);
    }
  }
}
