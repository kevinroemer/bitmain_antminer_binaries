void __cdecl inc_freq_with_matrix(float *matrix, int len)
{
  float v2; // s0
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[256]; // [sp+48h] [bp+38h] BYREF
  pll_userdivider_t userdivider; // [sp+148h] [bp+138h] BYREF
  _pll_conf target; // [sp+14Ch] [bp+13Ch] BYREF
  float asic_freq; // [sp+154h] [bp+144h]
  int cycle_pll_id; // [sp+158h] [bp+148h]
  int PLL_1; // [sp+15Ch] [bp+14Ch]
  int PLL_0; // [sp+160h] [bp+150h]
  float freq_start; // [sp+164h] [bp+154h]
  float freq_end; // [sp+168h] [bp+158h]
  int domain_asic; // [sp+16Ch] [bp+15Ch]
  int domain; // [sp+170h] [bp+160h]
  float freq_step; // [sp+174h] [bp+164h]
  float chain_min_freq; // [sp+178h] [bp+168h]
  int j; // [sp+17Ch] [bp+16Ch]
  int i; // [sp+180h] [bp+170h]
  float curr_freq; // [sp+184h] [bp+174h]
  int step_id; // [sp+188h] [bp+178h]
  int step_count; // [sp+18Ch] [bp+17Ch]

  get_freq_matrix_min(matrix, len);
  chain_min_freq = v2;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : get all chain min freq %f\n", "inc_freq_with_matrix", chain_min_freq);
  snprintf(tmp1, 256u, "get all chain min freq %f", chain_min_freq);
  log_to_file(tmp1, time_stamp);
  freq_step = 6.25;
  domain = 0;
  domain_asic = 0;
  domain = g_rt.config->domains;
  domain_asic = g_rt.config->asics_in_domain;
  get_freq_matrix_max(matrix, len);
  freq_end = v2;
  freq_start = chain_min_freq;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : set freq from %.2f to %.2f by matrix\n", "inc_freq_with_matrix", freq_start, freq_end);
  snprintf(tmp1, 256u, "set freq from %.2f to %.2f by matrix", freq_start, freq_end);
  log_to_file(tmp1, time_stamp);
  if ( freq_end > chain_min_freq )
  {
    if ( freq_end <= freq_start )
    {
      step_count = (int)(((float)((float)(freq_start - freq_end) + freq_step) - 0.01) / freq_step);
    }
    else
    {
      step_count = (int)(((float)((float)(freq_end - freq_start) + freq_step) - 0.01) / freq_step);
    }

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
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : asic %d set end freq %.2f\n", "inc_freq_with_matrix", i + domain_asic * j, asic_freq);
            snprintf(tmp1, 256u, "asic %d set end freq %.2f", i + domain_asic * j, asic_freq);
            log_to_file(tmp1, time_stamp);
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
          }
        }
      }

      usleep(30000u);
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : set freq by matrix over\n", "inc_freq_with_matrix");
  strcpy(tmp1, "set freq by matrix over");
  log_to_file(tmp1, time_stamp);
}
