int __cdecl sw_sweep(float **matrix, uint8_t **state)
{
  float v2; // s0
  double v4; // kr00_8
  double v5; // r0
  int v6; // r4
  float v7; // r3
  float v8; // r3
  float v9; // r3
  float v10; // r3
  double v12; // [sp+0h] [bp-20h] BYREF
  char v13; // [sp+20h] [bp+0h] BYREF
  double *v14; // [sp+24h] [bp+4h]
  __int64 v15; // [sp+28h] [bp+8h]
  __int64 v16; // [sp+30h] [bp+10h]
  __int64 v17; // [sp+38h] [bp+18h]
  uint8_t **statea; // [sp+40h] [bp+20h] BYREF
  float **matrixa; // [sp+44h] [bp+24h]
  char time_stamp[48]; // [sp+4Ch] [bp+2Ch] BYREF
  char tmp1[256]; // [sp+7Ch] [bp+5Ch] BYREF
  char lcd_info_0[16]; // [sp+17Ch] [bp+15Ch] BYREF
  char lcd_info[16]; // [sp+18Ch] [bp+16Ch] BYREF
  int trytime; // [sp+19Ch] [bp+17Ch] BYREF
  float avg_freq; // [sp+1A0h] [bp+180h]
  float max; // [sp+1A4h] [bp+184h]
  float min; // [sp+1A8h] [bp+188h]
  int max_print_num_0; // [sp+1ACh] [bp+18Ch]
  int max_print_num; // [sp+1B0h] [bp+190h]
  float result; // [sp+1B4h] [bp+194h]
  float standard; // [sp+1B8h] [bp+198h]
  float (*p_domain_freqs)[]; // [sp+1BCh] [bp+19Ch]
  int v33; // [sp+1C0h] [bp+1A0h]
  float (*p_succ_matrix)[]; // [sp+1C4h] [bp+1A4h]
  int v35; // [sp+1C8h] [bp+1A8h]
  float (*p_last_matrix)[]; // [sp+1CCh] [bp+1ACh]
  int v37; // [sp+1D0h] [bp+1B0h]
  int len; // [sp+1D4h] [bp+1B4h]
  int i_6; // [sp+1D8h] [bp+1B8h]
  int i_5; // [sp+1DCh] [bp+1BCh]
  int idx_0; // [sp+1E0h] [bp+1C0h]
  int k; // [sp+1E4h] [bp+1C4h]
  float max_vol; // [sp+1E8h] [bp+1C8h]
  float min_vol; // [sp+1ECh] [bp+1CCh]
  int i_4; // [sp+1F0h] [bp+1D0h]
  int i_3; // [sp+1F4h] [bp+1D4h]
  int j; // [sp+1F8h] [bp+1D8h]
  int i_2; // [sp+1FCh] [bp+1DCh]
  int i_1; // [sp+200h] [bp+1E0h]
  int idx; // [sp+204h] [bp+1E4h]
  int i_0; // [sp+208h] [bp+1E8h]
  int i; // [sp+20Ch] [bp+1ECh]
  bool small_core_unbalance; // [sp+213h] [bp+1F3h]
  int bad_asic_count; // [sp+214h] [bp+1F4h]
  double min_asic_nonce_rate; // [sp+218h] [bp+1F8h]
  float domain_minf; // [sp+220h] [bp+200h]
  float domain_maxf; // [sp+224h] [bp+204h]
  int sweep_count; // [sp+228h] [bp+208h]
  int sweep_res; // [sp+22Ch] [bp+20Ch]
  float freq; // [sp+230h] [bp+210h]
  float succ_nonce_rate; // [sp+234h] [bp+214h]

  matrixa = matrix;
  statea = state;
  v14 = &v12;
  len = g_rt.config->asics_in_domain * g_rt.config->domains;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : matix len%d\n", "sw_sweep", len);
  snprintf(tmp1, 256u, "matix len%d", len);
  log_to_file(tmp1, time_stamp);
  v37 = len - 1;
  v17 = 32LL * (unsigned int)len;
  v16 = v17;
  p_last_matrix = (float (*)[])&v13;
  v35 = len - 1;
  v15 = v17;
  p_succ_matrix = (float (*)[])&v13;
  succ_nonce_rate = 0.0;
  trytime = 0;
  sweep_res = 0;
  sweep_count = 0;
  v33 = g_rt.config->domains - 1;
  p_domain_freqs = (float (*)[])&v13;
  clear_bad_asic_ids();
  min_asic_nonce_rate = 1.0;
  bad_asic_count = 0;
  small_core_unbalance = 0;
  memset(g_asic_need_repair_list, 0, sizeof(g_asic_need_repair_list));
  g_need_repair_asic_count = 0;
  if ( g_rt.config->test_levels <= 1 )
  {
    g_rt.sweep.range_freq[0] = 460.0;
  }
  else
  {
    g_rt.sweep.range_freq[0] = 420.0;
  }

  for ( i = 0; g_rt.config->asics > i; ++i )
  {
    (*matrixa)[i] = g_rt.sweep.range_freq[0];
  }

  memcpy(p_last_matrix, *matrixa, 4 * len);
  memset(every_asic_got_nonce_num_11974, 255, sizeof(every_asic_got_nonce_num_11974));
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
      sweep_res = sweep_online_mode(*matrixa, COERCE_FLOAT(&trytime), (int *)1, (bool)*statea, (uint8_t *)LODWORD(v12));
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
      sweep_res = sweep_online_mode(*matrixa, COERCE_FLOAT(&trytime), nullptr, (bool)*statea, (uint8_t *)LODWORD(v12));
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

    if ( ++sweep_count > 1 && (check_nonce_rate() || check_unbalance() || check_env_limit()) )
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

    set_matrix_state(statea, (float *)p_last_matrix, matrixa, every_asic_got_nonce_num_11974);
    memcpy(
      every_asic_got_nonce_num_11974,
      g_rt.asic_stats.every_asic_got_nonce_num,
      sizeof(every_asic_got_nonce_num_11974));
    min_asic_nonce_rate = 1.0;
    bad_asic_count = 0;
    for ( i_0 = 0; g_rt.config->asics > i_0; ++i_0 )
    {
      if ( g_rt.asic_stats.every_asic_nonce_rate[i_0] <= min_asic_nonce_rate )
      {
        v4 = g_rt.asic_stats.every_asic_nonce_rate[i_0];
      }
      else
      {
        v4 = min_asic_nonce_rate;
      }

      min_asic_nonce_rate = v4;
      if ( g_rt.asic_stats.every_asic_nonce_rate[i_0] < 0.9 )
      {
        ++bad_asic_count;
      }
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : min asic nonce rate %.4f, bad_asic_count %d\n", "sw_sweep", min_asic_nonce_rate, bad_asic_count);
    snprintf(tmp1, 256u, "min asic nonce rate %.4f, bad_asic_count %d", min_asic_nonce_rate, bad_asic_count);
    log_to_file(tmp1, time_stamp);
    if ( min_asic_nonce_rate < 0.8 )
    {
      idx = 0;
      max_print_num = 5;
      for ( i_1 = 0; g_rt.config->asics > i_1; ++i_1 )
      {
        if ( g_rt.asic_stats.every_asic_nonce_rate[i_1] < 0.9 )
        {
          g_asic_need_repair_list[i_1 / 32] |= 1 << (i_1 % 32);
          ++g_need_repair_asic_count;
          if ( !idx )
          {
            printf("bad asic need repair : ");
            strcpy(tmp1_12007, "bad asic need repair : ");
            log_to_filex(tmp1_12007, tmp1);
          }

          printf("%d ", i_1);
          snprintf(tmp1_12009, 256u, "%d ", i_1);
          log_to_filex(tmp1_12009, tmp1);
          if ( ++idx == max_print_num )
          {
            putchar(10);
            strcpy(tmp1_12011, "\n");
            log_to_filex(tmp1_12011, tmp1);
            idx = 0;
          }
        }
      }

      if ( idx )
      {
        if ( idx < max_print_num )
        {
          putchar(10);
          strcpy(tmp1_12016, "\n");
          log_to_filex(tmp1_12016, tmp1);
        }
      }

      sweep_res = -1;
      set_sweep_err_state(14, 0);
      break;
    }

    if ( !check_nonce_rate() )
    {
      succ_nonce_rate = g_rt.nonce_rate;
      memcpy(p_succ_matrix, *matrixa, 4 * len);
      set_asic_nonce_state();
      *(float *)&v5 = get_matrix_freq_avg(*matrixa);
      v6 = g_rt.config->tests[0].freq;
      if ( v2 > (float)(get_margin(v5) + v6 + 4) )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : reach highest level,break\n\n", "sw_sweep");
        strcpy(tmp1, "reach highest level,break\n");
        log_to_file(tmp1, time_stamp);
        break;
      }
    }

    standard = 0.07;
    memset(p_domain_freqs, 0, 4 * g_rt.config->domains);
    for ( i_2 = 0; g_rt.config->domains > i_2; ++i_2 )
    {
      for ( j = 0; g_rt.config->asics_in_domain > j; ++j )
      {
        *((float *)p_domain_freqs + i_2) = *((float *)p_domain_freqs + i_2)
                                         + (*matrixa)[j + i_2 * g_rt.config->asics_in_domain];
      }
    }

    domain_maxf = *(float *)p_domain_freqs;
    domain_minf = *(float *)p_domain_freqs;
    for ( i_3 = 1; g_rt.config->domains > i_3; ++i_3 )
    {
      if ( *((float *)p_domain_freqs + i_3) >= domain_maxf )
      {
        v7 = *((float *)p_domain_freqs + i_3);
      }
      else
      {
        v7 = domain_maxf;
      }

      domain_maxf = v7;
      if ( *((float *)p_domain_freqs + i_3) <= domain_minf )
      {
        v8 = *((float *)p_domain_freqs + i_3);
      }
      else
      {
        v8 = domain_minf;
      }

      domain_minf = v8;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : max domain freqs : %f , min domain freqs : %f\n", "sw_sweep", domain_maxf, domain_minf);
    snprintf(tmp1, 256u, "max domain freqs : %f , min domain freqs : %f", domain_maxf, domain_minf);
    log_to_file(tmp1, time_stamp);
    result = (float)(domain_maxf - domain_minf) / domain_minf;
    if ( result >= standard && is_ft("F1V02B5C1-2") && strstr(Local_Config_Information->Hash_Board.Board_Name, "70502") )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : domain freqs diff %f > %f, break test\n", "sw_sweep", result, standard);
      snprintf(tmp1, 256u, "domain freqs diff %f > %f, break test", result, standard);
      log_to_file(tmp1, time_stamp);
      break;
    }

    memcpy(p_last_matrix, *matrixa, 4 * len);
    freq = freq + g_rt.sweep.step;
    clear_bad_asic_ids();
    v2 = freq;
    set_matrix(*(float *)&matrixa, (float **)statea, (uint8_t **)&statea);
    snprintf(lcd_info_0, 16u, "%d", (int)freq);
    lcd_common_show("Test freq", lcd_info_0, nullptr);
  }

  cancle_pause_recv_nonce();
  print_chain_asic_domain_avg_voltage(g_rt.config->chain);
  pause_recv_nonce();
  small_core_unbalance = 0;
  for ( i_4 = 0; g_rt.config->asics > i_4; ++i_4 )
  {
    if ( g_rt.asic_stats.every_asic_nonce_rate[i_4] < 0.8 )
    {
      min_vol = 2.0;
      max_vol = 0.0;
      for ( k = 0; k <= 3; ++k )
      {
        if ( g_asic_vol_domain[g_rt.config->chain][i_4][k] <= min_vol )
        {
          v9 = g_asic_vol_domain[g_rt.config->chain][i_4][k];
        }
        else
        {
          v9 = min_vol;
        }

        min_vol = v9;
        if ( g_asic_vol_domain[g_rt.config->chain][i_4][k] >= max_vol )
        {
          v10 = g_asic_vol_domain[g_rt.config->chain][i_4][k];
        }
        else
        {
          v10 = min_vol;
        }

        max_vol = v10;
      }

      if ( (float)((float)(max_vol - min_vol) / min_vol) > 0.25 )
      {
        small_core_unbalance = 1;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : asic [%d] small core unbalance happened\n", "sw_sweep", i_4);
        snprintf(tmp1, 256u, "asic [%d] small core unbalance happened", i_4);
        log_to_file(tmp1, time_stamp);
      }
    }
  }

  if ( small_core_unbalance )
  {
    idx_0 = 0;
    max_print_num_0 = 5;
    for ( i_5 = 0; g_rt.config->asics > i_5; ++i_5 )
    {
      if ( g_rt.asic_stats.every_asic_nonce_rate[i_5] < 0.9 )
      {
        if ( ((1 << (i_5 % 32)) & ~g_asic_need_repair_list[i_5 / 32]) != 0 )
        {
          g_asic_need_repair_list[i_5 / 32] |= 1 << (i_5 % 32);
          ++g_need_repair_asic_count;
        }

        if ( !idx_0 )
        {
          printf("bad asic need repair : ");
          strcpy(tmp1_12063, "bad asic need repair : ");
          log_to_filex(tmp1_12063, tmp1);
        }

        printf("%d ", i_5);
        snprintf(tmp1_12065, 256u, "%d ", i_5);
        log_to_filex(tmp1_12065, tmp1);
        if ( ++idx_0 == max_print_num_0 )
        {
          putchar(10);
          strcpy(tmp1_12067, "\n");
          log_to_filex(tmp1_12067, tmp1);
          idx_0 = 0;
        }
      }
    }

    if ( idx_0 )
    {
      if ( idx_0 < max_print_num_0 )
      {
        putchar(10);
        strcpy(tmp1_12072, "\n");
        log_to_filex(tmp1_12072, tmp1);
      }
    }

    set_sweep_err_state(18, 0);
    sweep_res = -1;
  }

  if ( g_need_repair_asic_count )
  {
    for ( i_6 = 0; g_rt.config->asics > i_6; ++i_6 )
    {
      if ( ((1 << (i_6 % 32)) & g_asic_need_repair_list[i_6 / 32]) != 0 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : need repair asic [%d] domain vol %f, %f, %f, %f\n",
          "sw_sweep",
          i_6,
          g_asic_vol_domain[g_rt.config->chain][i_6][0],
          g_asic_vol_domain[g_rt.config->chain][i_6][1],
          g_asic_vol_domain[g_rt.config->chain][i_6][2],
          g_asic_vol_domain[g_rt.config->chain][i_6][3]);
        snprintf(
          tmp1,
          256u,
          "need repair asic [%d] domain vol %f, %f, %f, %f",
          i_6,
          g_asic_vol_domain[g_rt.config->chain][i_6][0],
          g_asic_vol_domain[g_rt.config->chain][i_6][1],
          g_asic_vol_domain[g_rt.config->chain][i_6][2],
          g_asic_vol_domain[g_rt.config->chain][i_6][3]);
        log_to_file(tmp1, time_stamp);
      }
    }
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

  else if ( succ_nonce_rate == 0.0 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sweep failed at the beginning, or bad asic existed all the time\n", "sw_sweep");
    strcpy(tmp1, "sweep failed at the beginning, or bad asic existed all the time");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : reduce range_freq[0] or check handware error to sweep again\n", "sw_sweep");
    strcpy(tmp1, "reduce range_freq[0] or check handware error to sweep again");
    log_to_file(tmp1, time_stamp);
    set_sweep_err_state(14, 0);
    return -1;
  }
  else
  {
    fresh_bad_asic_info(matrixa, sweep_count);
    if ( g_asic_bad_lit.bad_asic_num )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : %d bad asic exists,sweep err\n\n", "sw_sweep", g_asic_bad_lit.bad_asic_num);
      snprintf(tmp1, 256u, "%d bad asic exists,sweep err\n", g_asic_bad_lit.bad_asic_num);
      log_to_file(tmp1, time_stamp);
    }

    memcpy(*matrixa, p_succ_matrix, 4 * len);
    g_rt.nonce_rate = succ_nonce_rate;
    display_PCBA_result(*matrixa, g_rt.config->domains, g_rt.config->asics_in_domain, 1);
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
}
