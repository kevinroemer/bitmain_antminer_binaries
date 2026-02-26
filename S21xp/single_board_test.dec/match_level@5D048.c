int __cdecl match_level(eeprom_v1 *ctx, pattern_runtime_ctx *runtime, float *matrix)
{
  float v3; // s0
  double v4; // r0
  int freq; // r6
  int v7; // r0
  int v8; // r0
  int v9; // r3
  int v10; // r3
  int v11; // r3
  float v12; // s15
  float *v13; // r4
  float v14; // s16
  unsigned int v16; // [sp+8h] [bp+0h] BYREF
  float *matrixa; // [sp+Ch] [bp+4h]
  pattern_runtime_ctx *runtimea; // [sp+10h] [bp+8h]
  eeprom_v1 *ctxa; // [sp+14h] [bp+Ch]
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+44h] BYREF
  float dec_base[3][3]; // [sp+14Ch] [bp+144h]
  int col; // [sp+170h] [bp+168h]
  int row; // [sp+174h] [bp+16Ch]
  int low_freq; // [sp+178h] [bp+170h]
  int high_freq; // [sp+17Ch] [bp+174h]
  uint8_t (*p_margin_dec_matrix)[]; // [sp+180h] [bp+178h]
  int v28; // [sp+184h] [bp+17Ch]
  int bad_count; // [sp+188h] [bp+180h]
  int avg; // [sp+18Ch] [bp+184h]
  int i_0; // [sp+190h] [bp+188h]
  int i; // [sp+194h] [bp+18Ch]
  float sum_dec; // [sp+198h] [bp+190h]
  int margin; // [sp+19Ch] [bp+194h]
  int k; // [sp+1A0h] [bp+198h]
  int x; // [sp+1A4h] [bp+19Ch]
  uint32_t matched_vol; // [sp+1A8h] [bp+1A0h]
  uint32_t matched_freq; // [sp+1ACh] [bp+1A4h]
  _BYTE v39[4]; // [sp+1B0h] [bp+1A8h] BYREF

  ctxa = ctx;
  runtimea = runtime;
  matrixa = matrix;
  matched_freq = 0;
  matched_vol = 0;
  *(float *)&v4 = get_avg_matrix(matrix, runtime->config->asics);
  floor(v4);
  avg = (int)v3;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : sweep get matrix avg:%d\n", "match_level", avg);
  snprintf(tmp1, 256u, "sweep get matrix avg:%d", avg);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : test level:%d\n", "match_level", runtimea->config->test_levels);
  snprintf(tmp1, 256u, "test level:%d", runtimea->config->test_levels);
  log_to_file(tmp1, time_stamp);
  for ( x = 0; runtimea->config->test_levels > x; ++x )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : cfg index[%d],level:[%d],freq:[%d]\n",
      "match_level",
      x,
      runtimea->config->tests[x].level,
      runtimea->config->tests[x].freq);
    snprintf(
      tmp1,
      256u,
      "cfg index[%d],level:[%d],freq:[%d]",
      x,
      runtimea->config->tests[x].level,
      runtimea->config->tests[x].freq);
    log_to_file(tmp1, time_stamp);
  }

  for ( k = 0; runtimea->config->test_levels > k; ++k )
  {
    freq = runtimea->config->tests[k].freq;
    if ( get_margin() + freq + 3 <= avg )
    {
      matched_freq = runtimea->config->tests[k].freq;
      matched_vol = runtimea->config->tests[k].voltage;
      runtimea->config->sweeped_res_index = k;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : matched index:[%d] level:%d,freq:%d\n",
        "match_level",
        runtimea->config->sweeped_res_index,
        runtimea->config->tests[runtimea->config->sweeped_res_index].level,
        runtimea->config->tests[runtimea->config->sweeped_res_index].freq);
      snprintf(
        tmp1,
        256u,
        "matched index:[%d] level:%d,freq:%d",
        runtimea->config->sweeped_res_index,
        runtimea->config->tests[runtimea->config->sweeped_res_index].level,
        runtimea->config->tests[runtimea->config->sweeped_res_index].freq);
      log_to_file(tmp1, time_stamp);
      break;
    }
  }

  if ( matched_freq )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    v7 = get_margin();
    printf("%s : ##margin is %d\n", "match_level", v7);
    v8 = get_margin();
    snprintf(tmp1, 256u, "##margin is %d", v8);
    log_to_file(tmp1, time_stamp);
    margin = 0;
    if ( strstr(g_rt.config->board.board_name, "A3HB70503") && (is_ft_x("E1V07") || is_ft_x("F1V03")) )
    {
      margin = avg - matched_freq - 6;
    }
    else
    {
      margin = avg - matched_freq;
    }

    if ( margin < 0 )
    {
      margin = 0;
    }

    if ( margin <= 120 )
    {
      clear_bad_asic_ids();
      bad_count = 0;
      v28 = runtimea->config->asics - 1;
      p_margin_dec_matrix = (uint8_t (*)[])&v16;
      if ( runtimea->config->tests[0].freq == matched_freq )
      {
        v9 = 520;
      }
      else
      {
        v9 = 490;
      }

      high_freq = v9;
      if ( runtimea->config->tests[0].freq == matched_freq )
      {
        v10 = 460;
      }
      else
      {
        v10 = 433;
      }

      low_freq = v10;
      *(_QWORD *)&dec_base[0][0] = 4611686019505324032LL;
      dec_base[0][2] = 3.0;
      *(_QWORD *)&dec_base[1][0] = 4575657222482165760LL;
      dec_base[1][2] = 2.0;
      *(_QWORD *)&dec_base[2][0] = 1065353216;
      dec_base[2][2] = 1.0;
      sum_dec = 0.0;
      for ( i = 0; runtimea->config->asics > i; ++i )
      {
        if ( matrixa[i] <= (float)high_freq )
        {
          if ( matrixa[i] >= (float)low_freq )
          {
            v11 = 1;
          }
          else
          {
            v11 = 2;
          }
        }
        else
        {
          v11 = 0;
        }

        row = v11;
        col = state_matrix[i];
        v16 = (unsigned int)*(float *)&v39[12 * v11 - 100 + 4 * col];
        *((_BYTE *)p_margin_dec_matrix + i) = v16;
        sum_dec = sum_dec + (float)*((unsigned __int8 *)p_margin_dec_matrix + i);
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : margin:%d\n", "match_level", margin);
      snprintf(tmp1, 256u, "margin:%d", margin);
      log_to_file(tmp1, time_stamp);
      for ( i_0 = 0; runtimea->config->asics > i_0; ++i_0 )
      {
        if ( is_ft("F1V02B4C1-2-3_F1V02B5C1-3-4")
          || is_ft("F1V02B2C1-2")
          || is_ft("F1V02B3C2-1")
          || is_ft("F1V02B1C1-2") )
        {
          v12 = matrixa[i_0]
              - (double)(margin - get_margin())
              * (double)runtimea->config->asics
              * (double)*((unsigned __int8 *)p_margin_dec_matrix + i_0)
              / sum_dec;
          matrixa[i_0] = v12;
        }

        else if ( margin - get_margin() > 0 )
        {
          v13 = &matrixa[i_0];
          v14 = *v13;
          *v13 = v14 - (float)(margin - get_margin());
        }
      }

      display_PCBA_result(matrixa, runtimea->config->domains, runtimea->config->asics_in_domain, 1);
      ctxa->data.format_v1.pt2.voltage = matched_vol;
      ctxa->data.format_v1.pt2.frequency = matched_freq;
      return 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : match failed margin < 0 or too big\n", "match_level");
      strcpy(tmp1, "match failed margin < 0 or too big");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
  }
  else
  {
    set_sweep_err_state(14, 0);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : fail match freq\n", "match_level");
    strcpy(tmp1, "fail match freq");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
