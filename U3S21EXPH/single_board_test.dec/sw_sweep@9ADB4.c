int __cdecl sw_sweep(float **matrix, uint8_t **state)
{
  float v2; // s0
  float *v3; // r0
  float *v4; // r0
  int nonce_rate; // r2
  int v7; // r2
  bool v9[8]; // [sp+0h] [bp-18h] BYREF
  double v10; // [sp+8h] [bp-10h]
  double v11; // [sp+10h] [bp-8h]
  char v12; // [sp+18h] [bp+0h] BYREF
  bool *v13; // [sp+1Ch] [bp+4h]
  __int64 v14; // [sp+20h] [bp+8h]
  __int64 v15; // [sp+28h] [bp+10h]
  __int64 v16; // [sp+30h] [bp+18h]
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
  int v28; // [sp+8A4h] [bp+88Ch]
  float (*p_succ_matrix)[]; // [sp+8A8h] [bp+890h]
  int v30; // [sp+8ACh] [bp+894h]
  float (*p_last_matrix)[]; // [sp+8B0h] [bp+898h]
  int v32; // [sp+8B4h] [bp+89Ch]
  int len; // [sp+8B8h] [bp+8A0h]
  int i; // [sp+8BCh] [bp+8A4h]
  bool reinit; // [sp+8C3h] [bp+8ABh]
  int sweep_res; // [sp+8C4h] [bp+8ACh]
  float freq; // [sp+8C8h] [bp+8B0h]
  float succ_nonce_rate; // [sp+8CCh] [bp+8B4h]

  matrixa = matrix;
  statea = state;
  v13 = v9;
  len = g_rt.config->asics_in_domain * g_rt.config->domains;
  sub_4B58C(tmp1, 256u, "matix len%d");
  sub_4B504(tmp1);
  v32 = len - 1;
  v16 = 32LL * (unsigned int)len;
  v15 = v16;
  p_last_matrix = (float (*)[])&v12;
  v30 = len - 1;
  v14 = v16;
  p_succ_matrix = (float (*)[])&v12;
  v28 = len - 1;
  p_matrix_tmp = (float (*)[])&v12;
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
    sub_4B504(tmp1);
    g_rt.nonce_rate = 0.995;
    succ_nonce_rate = 0.995;
    sub_4B2D8(p_succ_matrix, *matrixa, 4 * len);
  }
  else
  {
    sub_4B2D8(p_last_matrix, *matrixa, 4 * len);
    freq = g_rt.sweep.range_freq[0];
    while ( g_rt.sweep.range_freq[1] >= freq )
    {
      if ( sw_break )
      {
        strcpy(tmp1, "usr stop sweep!");
        sub_4B504(tmp1);
        break;
      }

      sub_4B58C(lcd_info_0, 16u, "%d");
      lcd_common_show("Sweep doing", "Test freq", lcd_info_0);
      sweep_res = 0;
      if ( trytime == 1 && g_rt.sweep.mode == 1 )
      {
        ++trytime;
        online_mode_retry_test(g_rt.config->chain);
        v3 = *matrixa;
        *(_DWORD *)v9 = *statea;
        v2 = freq;
        sweep_res = sweep_online_mode(
                      v3,
                      (float *)p_last_matrix,
                      COERCE_FLOAT(&trytime),
                      (int *)1,
                      v9[0],
                      *(uint8_t **)&v9[4]);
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
          sub_4B504(tmp1);
          sweep_end_power_down();
          return -1;
        }

        v4 = *matrixa;
        *(_DWORD *)v9 = *statea;
        v2 = freq;
        sweep_res = sweep_online_mode(
                      v4,
                      (float *)p_last_matrix,
                      COERCE_FLOAT(&trytime),
                      (int *)reinit,
                      v9[0],
                      *(uint8_t **)&v9[4]);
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
      sub_4B38C("%s ");
      sub_4B38C("%s: current test freq: %f\n");
      *(double *)v9 = freq;
      sub_4B58C(tmp1, 2048u, "current test freq: %f");
      log_to_file(tmp1, time_stamp);
      if ( check_unbalance() || check_nonce_rate() )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        *(_DWORD *)&v9[4] = trytime;
        *(_DWORD *)v9 = g_rt.sweep.mode;
        sub_4B38C("%s: current freq %f, mode %d, trytime %d\n");
        v10 = COERCE_DOUBLE(__PAIR64__(trytime, g_rt.sweep.mode));
        *(double *)v9 = freq;
        sub_4B58C(tmp1, 2048u, "current freq %f, mode %d, trytime %d");
        log_to_file(tmp1, time_stamp);
        if ( g_rt.sweep.mode == 1 )
        {
          if ( !trytime )
          {
            trytime = 1;
            strcpy(tmp1, "set retest flag");
            sub_4B504(tmp1);
            sub_4B2D8(*matrixa, p_last_matrix, 4 * len);
            g_rt.sweep.sweep_online_time = sub_4B444(nullptr);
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

        sub_4B2D8(*matrixa, p_last_matrix, 4 * len);
        break;
      }

      sub_4B2D8(p_last_matrix, *matrixa, 4 * len);
      memset(*statea, 1, len);
      set_matrix_state(statea);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      nonce_rate = g_rt.config->standard.nonce_rate;
      *(double *)v9 = g_rt.nonce_rate;
      sub_4B38C("%s: g_rt.config->standard.nonce_rate: %d g_rt.nonce_rate %f\n");
      v7 = g_rt.config->standard.nonce_rate;
      *(double *)v9 = g_rt.nonce_rate;
      sub_4B58C(tmp1, 2048u, "g_rt.config->standard.nonce_rate: %d g_rt.nonce_rate %f");
      log_to_file(tmp1, time_stamp);
      if ( (float)(g_rt.nonce_rate * 10000.0) > (float)g_rt.config->standard.nonce_rate )
      {
        succ_nonce_rate = g_rt.nonce_rate;
        sub_4B2D8(p_succ_matrix, *matrixa, 4 * len);
        set_asic_nonce_state();
        get_matrix_freq_avg(*matrixa);
        if ( v2 > (float)(g_rt.config->tests[0].freq + 15) )
        {
          break;
        }
      }

      set_last_nonce_num();
      freq = freq + g_rt.sweep.step;
      v2 = freq;
      set_matrix(*(float *)&matrixa, (float **)statea, (uint8_t **)&statea);
      reinit = 0;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      v10 = g_rt.sweep.range_freq[1];
      *(double *)v9 = g_rt.sweep.range_freq[0];
      sub_4B38C("%s: next test freq[%.2f], range_freq0[%.2f], range_freq1[%.2f]\n\n");
      v11 = g_rt.sweep.range_freq[1];
      v10 = g_rt.sweep.range_freq[0];
      *(double *)v9 = freq;
      sub_4B58C(tmp1, 2048u, "next test freq[%.2f], range_freq0[%.2f], range_freq1[%.2f]\n");
      log_to_file(tmp1, time_stamp);
    }
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: sweep end\n\n");
  strcpy(tmp1, "sweep end\n");
  log_to_file(tmp1, time_stamp);
  sweep_end_power_down();
  if ( sweep_res )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: sweep run err,exit.\n");
    strcpy(tmp1, "sweep run err,exit.");
    log_to_file(tmp1, time_stamp);
    return -1;
  }

  else if ( succ_nonce_rate == 0.0 )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: sweep failed at the beginning, or bad asic existed all the time\n");
    strcpy(tmp1, "sweep failed at the beginning, or bad asic existed all the time");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: reduce range_freq[0] or check handware error to sweep again\n");
    strcpy(tmp1, "reduce range_freq[0] or check handware error to sweep again");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    sub_4B2D8(*matrixa, p_succ_matrix, 4 * len);
    g_rt.nonce_rate = succ_nonce_rate;
    sub_4B504("final sweep result");
    dump_matrix_freq(*matrixa, g_rt.config->domains, g_rt.config->asics_in_domain);
    g_rt.sweep.sweep_end_time = sub_4B444(nullptr);
    get_freq_matrix_min(*matrixa, len);
    min = v2;
    get_freq_matrix_max(*matrixa, len);
    max = v2;
    get_matrix_freq_avg(*matrixa);
    avg_freq = v2;
    if ( v2 >= 350.0 )
    {
      sub_4B58C(lcd_info, 16u, "%d");
      lcd_common_show("Sweep end", "Sweep freq", lcd_info);
      if ( get_bad_asic_num() )
      {
        return -1;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: freq lower than 350M\n");
      strcpy(tmp1, "freq lower than 350M");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
  }
}
