int __cdecl sw_drop(float **matrix, uint8_t **state)
{
  float v2; // s0
  uint8_t **statea; // [sp+8h] [bp+0h] BYREF
  float **matrixa; // [sp+Ch] [bp+4h]
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  char lcd_info[16]; // [sp+144h] [bp+13Ch] BYREF
  sweep_result_t sr; // [sp+154h] [bp+14Ch] BYREF
  eeprom_data_format_t *eep_ctx; // [sp+560h] [bp+558h] BYREF
  int dropfreq; // [sp+564h] [bp+55Ch] BYREF
  float avg_freq; // [sp+568h] [bp+560h]
  float max; // [sp+56Ch] [bp+564h]
  float min; // [sp+570h] [bp+568h]
  int sweep_res; // [sp+574h] [bp+56Ch]
  int trytime; // [sp+578h] [bp+570h]
  int freq; // [sp+57Ch] [bp+574h]
  float (*p_last_matrix)[]; // [sp+580h] [bp+578h]
  int v20; // [sp+584h] [bp+57Ch]
  int len; // [sp+588h] [bp+580h]
  int i_0; // [sp+58Ch] [bp+584h]
  int k; // [sp+590h] [bp+588h]
  int i; // [sp+594h] [bp+58Ch]

  matrixa = matrix;
  statea = state;
  len = g_rt.config->asics_in_domain * g_rt.config->domains;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : matix len%d\n", "sw_drop", len);
  snprintf(tmp1, 256u, "matix len%d", len);
  log_to_file(tmp1, time_stamp);
  v20 = len - 1;
  p_last_matrix = (float (*)[])&statea;
  freq = 0;
  dropfreq = 0;
  trytime = 0;
  sweep_res = 0;
  clear_bad_asic_ids();
  read_eeprom(g_rt.config->chain, &eep_ctx);
  if ( eep_ctx )
  {
    if ( eep_ctx->pt2_result_get(eep_ctx) == 1 )
    {
      if ( eep_ctx->sweep_hashrate_get(eep_ctx) == 11111 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : has drop down once, can not drop down!!!\n", "sw_drop");
        strcpy(tmp1, "has drop down once, can not drop down!!!");
        log_to_file(tmp1, time_stamp);
        set_sweep_err_state(17, 0);
        return 17;
      }
      else
      {
        memset(&sr, 0, sizeof(sr));
        eeprom_get_sweep_result(&sr, eep_ctx);
        for ( i = 0; i < len; ++i )
        {
          (*matrixa)[i] = (float)sr.freqs[i];
        }

        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : dump read eeporm freq matrix\n", "sw_drop");
        strcpy(tmp1, "dump read eeporm freq matrix");
        log_to_file(tmp1, time_stamp);
        dump_matrix_freq(*matrixa, g_rt.config->domains, g_rt.config->asics_in_domain);
        freq = eep_ctx->frequency_get(eep_ctx);
        if ( level_down_freq(freq, &dropfreq) )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : is lowest level,can not to drop level!\n", "sw_drop");
          strcpy(tmp1, "is lowest level,can not to drop level!");
          log_to_file(tmp1, time_stamp);
          set_sweep_err_state(17, 0);
          free(eep_ctx);
          return 17;
        }
        else
        {
          for ( k = 0; g_rt.config->test_levels > k; ++k )
          {
            if ( g_rt.config->tests[k].freq <= dropfreq )
            {
              g_rt.config->sweeped_res_index = k;
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf(
                "%s : dorp matched index:[%d] level:%d,freq:%d\n",
                "sw_drop",
                g_rt.config->sweeped_res_index,
                g_rt.config->tests[g_rt.config->sweeped_res_index].level,
                g_rt.config->tests[g_rt.config->sweeped_res_index].freq);
              snprintf(
                tmp1,
                256u,
                "dorp matched index:[%d] level:%d,freq:%d",
                g_rt.config->sweeped_res_index,
                g_rt.config->tests[g_rt.config->sweeped_res_index].level,
                g_rt.config->tests[g_rt.config->sweeped_res_index].freq);
              log_to_file(tmp1, time_stamp);
              break;
            }
          }

          for ( i_0 = 0; i_0 < len; ++i_0 )
          {
            if ( (*matrixa)[i_0] > (float)dropfreq )
            {
              if ( (float)((*matrixa)[i_0] - (float)dropfreq) <= 5.0 )
              {
                if ( (float)((*matrixa)[i_0] - (float)dropfreq) <= 2.0 )
                {
                  (*matrixa)[i_0] = (float)dropfreq + (float)g_rt.config->freq_flex;
                }
                else
                {
                  (*matrixa)[i_0] = (float)(dropfreq + 2) + (float)g_rt.config->freq_flex;
                }
              }
              else
              {
                (*matrixa)[i_0] = (float)(dropfreq + 5) + (float)g_rt.config->freq_flex;
              }
            }
          }

          free(eep_ctx);
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : drop end\n", "sw_drop");
          strcpy(tmp1, "drop end");
          log_to_file(tmp1, time_stamp);
          sweep_end_power_down();
          dump_matrix_freq(*matrixa, g_rt.config->domains, g_rt.config->asics_in_domain);
          g_rt.nonce_rate = 0.995;
          g_rt.recv_nonce = 0;
          g_rt.sweep.sweep_end_time = time(nullptr);
          get_freq_matrix_min(*matrixa, len);
          min = v2;
          get_freq_matrix_max(*matrixa, len);
          max = v2;
          get_matrix_freq_avg(*matrixa);
          avg_freq = v2;
          snprintf(lcd_info, 16u, "%d", (int)v2);
          lcd_common_show("Drop freq", lcd_info, nullptr);
          return 0;
        }
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : not do pt2!\n", "sw_drop");
      strcpy(tmp1, "not do pt2!");
      log_to_file(tmp1, time_stamp);
      set_sweep_err_state(1, 0);
      free(eep_ctx);
      return 1;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : eeprom data read ERR!\n", "sw_drop");
    strcpy(tmp1, "eeprom data read ERR!");
    log_to_file(tmp1, time_stamp);
    set_sweep_err_state(2, 0);
    return 2;
  }
}
