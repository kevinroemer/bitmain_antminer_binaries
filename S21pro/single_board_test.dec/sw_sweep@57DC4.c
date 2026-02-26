int __cdecl sw_sweep(float **matrix, uint8_t **state)
{
  float v2; // s0
  uint8_t *v5; // [sp+0h] [bp-10h]
  uint8_t **statea; // [sp+10h] [bp+0h] BYREF
  float **matrixa; // [sp+14h] [bp+4h]
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+3Ch] BYREF
  char lcd_info_0[16]; // [sp+14Ch] [bp+13Ch] BYREF
  char lcd_info[16]; // [sp+15Ch] [bp+14Ch] BYREF
  int trytime; // [sp+16Ch] [bp+15Ch] BYREF
  float avg_freq; // [sp+170h] [bp+160h]
  float max; // [sp+174h] [bp+164h]
  float min; // [sp+178h] [bp+168h]
  float (*p_last_matrix)[]; // [sp+17Ch] [bp+16Ch]
  int v17; // [sp+180h] [bp+170h]
  int len; // [sp+184h] [bp+174h]
  int sweep_res; // [sp+188h] [bp+178h]
  float freq; // [sp+18Ch] [bp+17Ch]

  matrixa = matrix;
  statea = state;
  len = g_rt.config->asics_in_domain * g_rt.config->domains;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : matix len%d\n", "sw_sweep", len);
  snprintf(tmp1, 256u, "matix len%d", len);
  log_to_file(tmp1, time_stamp);
  v17 = len - 1;
  p_last_matrix = (float (*)[])&statea;
  trytime = 0;
  sweep_res = 0;
  clear_bad_asic_ids();
  memcpy(p_last_matrix, *matrixa, 4 * len);
  freq = g_rt.sweep.range_freq[0];
  while ( g_rt.sweep.range_freq[1] >= freq )
  {
    if ( sw_break )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : usr stop sweep!\n", "sw_sweep");
      strcpy(tmp1, "usr stop sweep!");
      log_to_file(tmp1, time_stamp);
      break;
    }

    sweep_res = 0;
    if ( trytime == 1 && g_rt.sweep.mode == 1 )
    {
      ++trytime;
      online_mode_retry_test(g_rt.config->chain);
      g_pwm_enable = 1;
      v2 = freq;
      sweep_res = sweep_online_mode((float *)p_last_matrix, COERCE_FLOAT(&trytime), (int *)1, (bool)*statea, v5);
      if ( sweep_res )
      {
        break;
      }
    }

    else if ( g_rt.sweep.mode )
    {
      if ( g_rt.sweep.mode != 1 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : not support sweep mode\n", "sw_sweep");
        strcpy(tmp1, "not support sweep mode");
        log_to_file(tmp1, time_stamp);
        sweep_end_power_down();
        return -1;
      }

      v2 = freq;
      sweep_res = sweep_online_mode((float *)p_last_matrix, COERCE_FLOAT(&trytime), nullptr, (bool)*statea, v5);
      if ( sweep_res )
      {
        break;
      }
    }
    else
    {
      sweep_res = sweep_over_mode(*matrixa);
      if ( sweep_res )
      {
        break;
      }
    }

    if ( check_nonce_rate() || check_unbalance() || check_env_limit() )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : current freq %f, mode %d, trytime %d\n\n", "sw_sweep", freq, g_rt.sweep.mode, trytime);
      snprintf(tmp1, 256u, "current freq %f, mode %d, trytime %d\n", freq, g_rt.sweep.mode, trytime);
      log_to_file(tmp1, time_stamp);
      if ( g_rt.sweep.mode == 1 )
      {
        if ( !trytime )
        {
          trytime = 1;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : set retest flag\n", "sw_sweep");
          strcpy(tmp1, "set retest flag");
          log_to_file(tmp1, time_stamp);
          memcpy(*matrixa, p_last_matrix, 4 * len);
          g_rt.sweep.sweep_online_time = time(nullptr);
          get_freq_matrix_min(*matrixa, g_rt.config->asics);
          g_rt.sweep.sweep_online_min = v2;
          get_freq_matrix_max(*matrixa, g_rt.config->asics);
          g_rt.sweep.sweep_online_max = v2;
          get_avg_matrix(*matrixa, g_rt.config->asics);
          g_rt.sweep.sweep_online_avg = v2;
          get_var_matrix(*matrixa, g_rt.config->asics);
          g_rt.sweep.sweep_online_var = v2;
          g_rt.sweep.sweep_online_nonce_rate = g_rt.nonce_rate;
          break;
        }

        ++trytime;
      }

      memcpy(*matrixa, p_last_matrix, 4 * len);
      break;
    }

    set_matrix_state(statea, (float *)p_last_matrix, matrixa);
    set_succ_asic_nonce_state(*statea);
    memcpy(p_last_matrix, *matrixa, 4 * len);
    freq = freq + g_rt.sweep.step;
    v2 = freq;
    set_matrix(*(float *)&matrixa, (float **)statea, (uint8_t **)&statea);
    snprintf(lcd_info_0, 16u, "%d", (int)freq);
    lcd_common_show("Test freq", lcd_info_0, nullptr);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : sweep end\n", "sw_sweep");
  strcpy(tmp1, "sweep end");
  log_to_file(tmp1, time_stamp);
  sweep_end_power_down();
  if ( sweep_res )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sweep run err,exit.\n", "sw_sweep");
    strcpy(tmp1, "sweep run err,exit.");
    log_to_file(tmp1, time_stamp);
    return -1;
  }

  else if ( g_rt.nonce_rate >= 0.98 )
  {
    dump_matrix_freq(*matrixa, g_rt.config->domains, g_rt.config->asics_in_domain);
    g_rt.sweep.sweep_end_time = time(nullptr);
    get_freq_matrix_min(*matrixa, len);
    min = v2;
    get_freq_matrix_max(*matrixa, len);
    max = v2;
    get_matrix_freq_avg(*matrixa);
    avg_freq = v2;
    snprintf(lcd_info, 16u, "%d", (int)v2);
    lcd_common_show("Sweep freq", lcd_info, nullptr);
    return 0;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : test over but not nonce rate err,nonce_rate:%f\n", "sw_sweep", g_rt.nonce_rate);
    snprintf(tmp1, 256u, "test over but not nonce rate err,nonce_rate:%f", g_rt.nonce_rate);
    log_to_file(tmp1, time_stamp);
    set_sweep_err_state(14, 0);
    return -1;
  }
}
