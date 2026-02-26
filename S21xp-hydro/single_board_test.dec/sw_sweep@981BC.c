int __cdecl sw_sweep(float **matrix, uint8_t **state)
{
  float v2; // s0
  float *v3; // r0
  float *v4; // r0
  bool v7[8]; // [sp+0h] [bp-18h] BYREF
  char v8; // [sp+18h] [bp+0h] BYREF
  bool *v9; // [sp+1Ch] [bp+4h]
  __int64 v10; // [sp+20h] [bp+8h]
  __int64 v11; // [sp+28h] [bp+10h]
  __int64 v12; // [sp+30h] [bp+18h]
  uint8_t **statea; // [sp+38h] [bp+20h] BYREF
  float **matrixa; // [sp+3Ch] [bp+24h]
  char time_stamp[48]; // [sp+40h] [bp+28h] BYREF
  char tmp1[2048]; // [sp+70h] [bp+58h] BYREF
  char lcd_info_0[16]; // [sp+870h] [bp+858h] BYREF
  char lcd_info[16]; // [sp+880h] [bp+868h] BYREF
  int trytime; // [sp+890h] [bp+878h] BYREF
  float avg_freq; // [sp+894h] [bp+87Ch]
  float max; // [sp+898h] [bp+880h]
  float min; // [sp+89Ch] [bp+884h]
  float (*p_matrix_tmp)[]; // [sp+8A0h] [bp+888h]
  int v24; // [sp+8A4h] [bp+88Ch]
  float (*p_succ_matrix)[]; // [sp+8A8h] [bp+890h]
  int v26; // [sp+8ACh] [bp+894h]
  float (*p_last_matrix)[]; // [sp+8B0h] [bp+898h]
  int v28; // [sp+8B4h] [bp+89Ch]
  int len; // [sp+8B8h] [bp+8A0h]
  int i; // [sp+8BCh] [bp+8A4h]
  bool reinit; // [sp+8C3h] [bp+8ABh]
  int sweep_res; // [sp+8C4h] [bp+8ACh]
  float freq; // [sp+8C8h] [bp+8B0h]
  float succ_nonce_rate; // [sp+8CCh] [bp+8B4h]

  matrixa = matrix;
  statea = state;
  v9 = v7;
  len = g_rt.config->asics_in_domain * g_rt.config->domains;
  snprintf(tmp1, 256u, "matix len%d", len);
  puts(tmp1);
  v28 = len - 1;
  v12 = 32LL * (unsigned int)len;
  v11 = v12;
  p_last_matrix = (float (*)[])&v8;
  v26 = len - 1;
  v10 = v12;
  p_succ_matrix = (float (*)[])&v8;
  v24 = len - 1;
  p_matrix_tmp = (float (*)[])&v8;
  succ_nonce_rate = 0.0;
  trytime = 0;
  sweep_res = 0;
  reinit = 1;
  clear_bad_asic_ids();
  for ( i = 0; g_rt.config->asics > i; ++i )
  {
    (*matrixa)[i] = g_rt.sweep.range_freq[0];
  }

  if ( g_rt.sweep.range_freq[0] == 410.0 )
  {
    strcpy(tmp1, "bm1370 freq 410 no need to do sweep");
    puts(tmp1);
    g_rt.nonce_rate = 0.995;
    succ_nonce_rate = 0.995;
    memcpy(p_succ_matrix, *matrixa, 4 * len);
  }
  else
  {
    memcpy(p_last_matrix, *matrixa, 4 * len);
    freq = g_rt.sweep.range_freq[0];
    while ( g_rt.sweep.range_freq[1] >= freq )
    {
      if ( sw_break )
      {
        strcpy(tmp1, "usr stop sweep!");
        puts(tmp1);
        break;
      }

      snprintf(lcd_info_0, 16u, "%d", (int)freq);
      lcd_common_show("Sweep doing", "Test freq", lcd_info_0);
      sweep_res = 0;
      if ( trytime == 1 && g_rt.sweep.mode == 1 )
      {
        ++trytime;
        online_mode_retry_test(g_rt.config->chain);
        v3 = *matrixa;
        *(_DWORD *)v7 = *statea;
        v2 = freq;
        sweep_res = sweep_online_mode(
                      v3,
                      (float *)p_last_matrix,
                      COERCE_FLOAT(&trytime),
                      (int *)1,
                      v7[0],
                      *(uint8_t **)&v7[4]);
        if ( sweep_res )
        {
          break;
        }
      }

      else if ( g_rt.sweep.mode )
      {
        if ( g_rt.sweep.mode != 1 )
        {
          strcpy(tmp1, "not support sweep mode");
          puts(tmp1);
          sweep_end_power_down();
          return -1;
        }

        v4 = *matrixa;
        *(_DWORD *)v7 = *statea;
        v2 = freq;
        sweep_res = sweep_online_mode(
                      v4,
                      (float *)p_last_matrix,
                      COERCE_FLOAT(&trytime),
                      (int *)reinit,
                      v7[0],
                      *(uint8_t **)&v7[4]);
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

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: current test freq: %f\n", "sw_sweep", freq);
      snprintf(tmp1, 2048u, "current test freq: %f", freq);
      log_to_file(tmp1, time_stamp);
      if ( check_unbalance() || check_nonce_rate() )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: current freq %f, mode %d, trytime %d\n", "sw_sweep", freq, g_rt.sweep.mode, trytime);
        snprintf(tmp1, 2048u, "current freq %f, mode %d, trytime %d", freq, g_rt.sweep.mode, trytime);
        log_to_file(tmp1, time_stamp);
        if ( g_rt.sweep.mode == 1 )
        {
          if ( !trytime )
          {
            trytime = 1;
            strcpy(tmp1, "set retest flag");
            puts(tmp1);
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

      memcpy(p_last_matrix, *matrixa, 4 * len);
      memset(*statea, 1, len);
      set_matrix_state(statea);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: g_rt.config->standard.nonce_rate: %d g_rt.nonce_rate %f\n",
        "sw_sweep",
        g_rt.config->standard.nonce_rate,
        g_rt.nonce_rate);
      snprintf(
        tmp1,
        2048u,
        "g_rt.config->standard.nonce_rate: %d g_rt.nonce_rate %f",
        g_rt.config->standard.nonce_rate,
        g_rt.nonce_rate);
      log_to_file(tmp1, time_stamp);
      if ( (float)(g_rt.nonce_rate * 10000.0) > (float)g_rt.config->standard.nonce_rate )
      {
        succ_nonce_rate = g_rt.nonce_rate;
        memcpy(p_succ_matrix, *matrixa, 4 * len);
        set_asic_nonce_state();
        get_matrix_freq_avg(*matrixa);
        if ( v2 > (float)(g_rt.config->tests[0].freq + 15) )
        {
          break;
        }
      }

      freq = freq + g_rt.sweep.step;
      v2 = freq;
      set_matrix(*(float *)&matrixa, (float **)statea, (uint8_t **)&statea);
      reinit = 0;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: next test freq[%.2f], range_freq0[%.2f], range_freq1[%.2f]\n\n",
        "sw_sweep",
        freq,
        g_rt.sweep.range_freq[0],
        g_rt.sweep.range_freq[1]);
      snprintf(
        tmp1,
        2048u,
        "next test freq[%.2f], range_freq0[%.2f], range_freq1[%.2f]\n",
        freq,
        g_rt.sweep.range_freq[0],
        g_rt.sweep.range_freq[1]);
      log_to_file(tmp1, time_stamp);
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: sweep end\n\n", "sw_sweep");
  strcpy(tmp1, "sweep end\n");
  log_to_file(tmp1, time_stamp);
  sweep_end_power_down();
  if ( sweep_res )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: sweep run err,exit.\n", "sw_sweep");
    strcpy(tmp1, "sweep run err,exit.");
    log_to_file(tmp1, time_stamp);
    return -1;
  }

  else if ( succ_nonce_rate == 0.0 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: sweep failed at the beginning, or bad asic existed all the time\n", "sw_sweep");
    strcpy(tmp1, "sweep failed at the beginning, or bad asic existed all the time");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: reduce range_freq[0] or check handware error to sweep again\n", "sw_sweep");
    strcpy(tmp1, "reduce range_freq[0] or check handware error to sweep again");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    memcpy(*matrixa, p_succ_matrix, 4 * len);
    g_rt.nonce_rate = succ_nonce_rate;
    puts("final sweep result");
    dump_matrix_freq(*matrixa, g_rt.config->domains, g_rt.config->asics_in_domain);
    g_rt.sweep.sweep_end_time = time(nullptr);
    get_freq_matrix_min(*matrixa, len);
    min = v2;
    get_freq_matrix_max(*matrixa, len);
    max = v2;
    get_matrix_freq_avg(*matrixa);
    avg_freq = v2;
    if ( v2 >= 350.0 )
    {
      snprintf(lcd_info, 16u, "%d", (int)avg_freq);
      lcd_common_show("Sweep end", "Sweep freq", lcd_info);
      return 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: freq lower than 350M\n", "sw_sweep");
      strcpy(tmp1, "freq lower than 350M");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
  }
}
