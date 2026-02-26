int __fastcall get_ideal_hash_rate(int board_index_S9_Hydro)
{
  int inited; // r0
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int nonce_fifo_interrupt; // r0
  int v9; // r0
  int *v11; // [sp+Ch] [bp+4h]
  int v12; // [sp+14h] [bp+Ch] BYREF
  int v13; // [sp+18h] [bp+10h] BYREF
  FILE *v14; // [sp+1Ch] [bp+14h]
  FILE *v15; // [sp+20h] [bp+18h]
  FILE *v16; // [sp+24h] [bp+1Ch]
  FILE *v17; // [sp+28h] [bp+20h]
  int v18; // [sp+2Ch] [bp+24h]
  FILE *v19; // [sp+30h] [bp+28h]
  FILE *v20; // [sp+34h] [bp+2Ch]
  FILE *v21; // [sp+38h] [bp+30h]
  int v22; // [sp+3Ch] [bp+34h]
  FILE *v23; // [sp+40h] [bp+38h]
  FILE *v24; // [sp+44h] [bp+3Ch]
  FILE *v25; // [sp+48h] [bp+40h]
  FILE *v26; // [sp+4Ch] [bp+44h]
  FILE *v27; // [sp+50h] [bp+48h]
  FILE *v28; // [sp+54h] [bp+4Ch]
  int v29; // [sp+58h] [bp+50h]
  FILE *stream; // [sp+5Ch] [bp+54h]
  double v31; // [sp+60h] [bp+58h]
  int v32; // [sp+6Ch] [bp+64h]
  int v33; // [sp+70h] [bp+68h]
  int v34; // [sp+74h] [bp+6Ch]
  int j; // [sp+78h] [bp+70h]
  int i; // [sp+7Ch] [bp+74h]

  v11 = (int *)board_index_S9_Hydro;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      board_index_S9_Hydro = is_S9_Hydro(board_index_S9_Hydro);
      if ( !board_index_S9_Hydro
        || (board_index_S9_Hydro = get_board_index_S9_Hydro(i, nullptr), board_index_S9_Hydro == i) )
      {
        *((_BYTE *)v11 + i + 361864) = 0;
      }
    }
  }

  inited = board_init_all_chain((int)v11);
  v34 = 9999;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( (unsigned int)log_level > 5 )
      {
        stream = fopen(log_file, "a+");
        if ( stream )
        {
          fprintf(stream, "%s:%d: chain[%d] set freq:\n", "board_frq_tuning.c", 1884, i);
        }

        inited = fclose(stream);
      }

      inited = is_S9_Hydro(inited);
      if ( inited )
      {
        inited = get_board_index_S9_Hydro(i, &v13);
        v29 = inited;
        for ( j = 0; j <= 83; ++j )
        {
          inited = set_frequency_with_addr_plldatai(
                     v11[256 * v29 + 2 + 84 * v13 + j],
                     0,
                     (unsigned __int8)(2 * j),
                     (unsigned __int8)i);
          if ( v11[256 * v29 + 2 + 84 * v13 + j] < v34 )
          {
            v34 = v11[256 * v29 + 2 + 84 * v13 + j];
          }

          if ( (unsigned int)log_level > 5 )
          {
            v28 = fopen(log_file, "a+");
            if ( v28 )
            {
              v2 = atoi((&freq_pll_1385)[4 * v11[256 * v29 + 2 + 84 * v13 + j]]);
              fprintf(v28, "%3d ", v2);
            }

            inited = fclose(v28);
          }
        }
      }
      else
      {
        for ( j = 0; *v11 > j; ++j )
        {
          inited = set_frequency_with_addr_plldatai(
                     v11[256 * i + 2 + j],
                     0,
                     (unsigned __int8)(2 * j),
                     (unsigned __int8)i);
          if ( v11[256 * i + 2 + j] < v34 )
          {
            v34 = v11[256 * i + 2 + j];
          }

          if ( (unsigned int)log_level > 5 )
          {
            v27 = fopen(log_file, "a+");
            if ( v27 )
            {
              v3 = atoi((&freq_pll_1385)[4 * v11[256 * i + 2 + j]]);
              fprintf(v27, "%3d ", v3);
            }

            inited = fclose(v27);
          }
        }
      }

      if ( (unsigned int)log_level > 5 )
      {
        v26 = fopen(log_file, "a+");
        if ( v26 )
        {
          fputc(10, v26);
        }

        inited = fclose(v26);
      }
    }
  }

  v4 = atoi((&freq_pll_1385)[4 * v34]);
  set_time_control_by_frq(v4);
  v5 = highest_voltage_open_core_all_chain((int)v11);
  if ( (unsigned int)log_level > 3 )
  {
    v25 = fopen(log_file, "a+");
    if ( v25 )
    {
      fprintf(v25, "%s:%d: start_send_work_and_get_result_all_chain enter\n", "board_frq_tuning.c", 1922);
    }

    v5 = fclose(v25);
  }

  v33 = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      chain_DataCount[i] = 912;
      chain_ValidNonce[i] = 76608;
      chain_PassCount[i] = 912;
      *(_BYTE *)(i + 16473460) = 1;
    }
  }

  v6 = reset_work_data(v5);
  if ( gBegin_get_nonce != 1 )
  {
    v7 = puts("clement2 set_nonce_fifo_interrupt");
    nonce_fifo_interrupt = get_nonce_fifo_interrupt(v7);
    v6 = set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
    gBegin_get_nonce = 1;
  }

  if ( (unsigned int)log_level > 3 )
  {
    v24 = fopen(log_file, "a+");
    if ( v24 )
    {
      fprintf(v24, "%s:%d: start send works...\n", "board_frq_tuning.c", 1948);
    }

    v6 = fclose(v24);
  }

  v9 = send_func_all(v6);
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( (unsigned int)log_level > 3 )
      {
        v23 = fopen(log_file, "a+");
        if ( v23 )
        {
          fprintf(v23, "%s:%d: wait recv nonce on chain[%d]\n", "board_frq_tuning.c", 1956, i);
        }

        v9 = fclose(v23);
      }

      v32 = 0;
      v33 = 0;
      while ( v33 <= 19 && valid_nonce_num[i] < chain_ValidNonce[i] )
      {
        if ( valid_nonce_num[i] == v32 )
        {
          ++v33;
        }
        else
        {
          v33 = 0;
          v32 = valid_nonce_num[i];
        }

        v9 = usleep(100000u);
      }
    }
  }

  gBegin_get_nonce = 0;
  start_receive = 0;
  v31 = 0.0;
  v22 = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( v11[i + 86018] )
      {
        v31 = 0.0;
        if ( (unsigned int)log_level > 3 )
        {
          v21 = fopen(log_file, "a+");
          if ( v21 )
          {
            fprintf(v21, "chain[%d] nonce status:\n", i);
          }

          v9 = fclose(v21);
        }

        for ( j = 0; j <= 83; ++j )
        {
          if ( (unsigned int)log_level > 3 )
          {
            v20 = fopen(log_file, "a+");
            if ( v20 )
            {
              fprintf(v20, "  Asic%02d", j + 1);
            }

            v9 = fclose(v20);
          }
        }

        if ( (unsigned int)log_level > 3 )
        {
          v19 = fopen(log_file, "a+");
          if ( v19 )
          {
            fputc(10, v19);
          }

          v9 = fclose(v19);
        }

        v9 = is_S9_Hydro(v9);
        if ( v9 )
        {
          v9 = get_board_index_S9_Hydro(i, &v12);
          v18 = v9;
          for ( j = 0; j <= 83; ++j )
          {
            v9 = atoi((&freq_pll_1385)[4 * v11[256 * v18 + 2 + 84 * v12 + j]]);
            v31 = v31 + (double)(asic_nonce_num[256 * i + j] * v9) / 8.0 / 1000.0;
            if ( (unsigned int)log_level > 3 )
            {
              v17 = fopen(log_file, "a+");
              if ( v17 )
              {
                fprintf(v17, "  %6d", asic_nonce_num[256 * i + j]);
              }

              v9 = fclose(v17);
            }
          }
        }
        else
        {
          for ( j = 0; *v11 > j; ++j )
          {
            v9 = atoi((&freq_pll_1385)[4 * v11[256 * i + 2 + j]]);
            v31 = v31 + (double)(asic_nonce_num[256 * i + j] * v9) / 8.0 / 1000.0;
            if ( (unsigned int)log_level > 3 )
            {
              v16 = fopen(log_file, "a+");
              if ( v16 )
              {
                fprintf(v16, "  %6d", asic_nonce_num[256 * i + j]);
              }

              v9 = fclose(v16);
            }
          }
        }

        if ( (unsigned int)log_level > 3 )
        {
          v15 = fopen(log_file, "a+");
          if ( v15 )
          {
            fputc(10, v15);
          }

          v9 = fclose(v15);
        }

        v22 = (int)v31;
        v11[i + 90470] = (int)v31;
        if ( (unsigned int)log_level > 3 )
        {
          v14 = fopen(log_file, "a+");
          if ( v14 )
          {
            fprintf(v14, "%s:%d: chain[%d] ideal hash rate = %d\n", "board_frq_tuning.c", 2021, i, v22);
          }

          v9 = fclose(v14);
        }
      }
    }
  }

  return save_pattern_result(20733812, (int)v11);
}
