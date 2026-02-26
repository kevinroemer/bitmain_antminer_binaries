int __fastcall start_send_work_and_check_result_all_chain(int board_index_S9_Hydro)
{
  int v1; // r0
  int v2; // r0
  int nonce_fifo_interrupt; // r0
  int v4; // r0
  int result; // r0
  int inited; // r0
  _DWORD *v7; // [sp+Ch] [bp+4h]
  _BYTE s[128]; // [sp+10h] [bp+8h] BYREF
  int v9; // [sp+90h] [bp+88h] BYREF
  FILE *v10; // [sp+94h] [bp+8Ch]
  int v11; // [sp+98h] [bp+90h]
  FILE *v12; // [sp+9Ch] [bp+94h]
  int v13; // [sp+A0h] [bp+98h]
  int v14; // [sp+A4h] [bp+9Ch]
  FILE *v15; // [sp+A8h] [bp+A0h]
  FILE *v16; // [sp+ACh] [bp+A4h]
  FILE *v17; // [sp+B0h] [bp+A8h]
  FILE *v18; // [sp+B4h] [bp+ACh]
  FILE *v19; // [sp+B8h] [bp+B0h]
  FILE *v20; // [sp+BCh] [bp+B4h]
  FILE *v21; // [sp+C0h] [bp+B8h]
  FILE *v22; // [sp+C4h] [bp+BCh]
  FILE *v23; // [sp+C8h] [bp+C0h]
  FILE *stream; // [sp+CCh] [bp+C4h]
  int j; // [sp+D0h] [bp+C8h]
  int i; // [sp+D4h] [bp+CCh]
  int v27; // [sp+D8h] [bp+D0h]
  int v28; // [sp+DCh] [bp+D4h]
  _DWORD vars0[2]; // [sp+E0h] [bp+D8h] BYREF

  v7 = (_DWORD *)board_index_S9_Hydro;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: start_send_work_and_get_result_all_chain enter\n", "board_frq_tuning.c", 1322);
    }

    board_index_S9_Hydro = fclose(stream);
  }

  v28 = 0;
  for ( i = 0; i <= 15; ++i )
  {
    board_index_S9_Hydro = is_S9_Hydro(board_index_S9_Hydro);
    if ( board_index_S9_Hydro )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) )
      {
        board_index_S9_Hydro = get_board_index_S9_Hydro(i, nullptr);
        if ( !*((_BYTE *)v7 + board_index_S9_Hydro + 361864) )
        {
          goto LABEL_x643E;
        }
      }
    }

    else if ( *((_DWORD *)&cgpu + i + 640568) && !*((_BYTE *)v7 + i + 361864) )
    {
LABEL_x643E:
      chain_DataCount[i] = 912;
      chain_ValidNonce[i] = 76608;
      chain_PassCount[i] = 912;
      *(_BYTE *)(i + 16473460) = 1;
      continue;
    }
  }

  v1 = reset_work_data(board_index_S9_Hydro);
  if ( gBegin_get_nonce != 1 )
  {
    v2 = puts("clement2 set_nonce_fifo_interrupt");
    nonce_fifo_interrupt = get_nonce_fifo_interrupt(v2);
    v1 = set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
    gBegin_get_nonce = 1;
  }

  if ( (unsigned int)log_level > 3 )
  {
    v23 = fopen(log_file, "a+");
    if ( v23 )
    {
      fprintf(v23, "%s:%d: start send works...\n", "board_frq_tuning.c", 1356);
    }

    v1 = fclose(v23);
  }

  v4 = send_func_all(v1);
  i = 0;
  while ( 2 )
  {
    if ( i <= 15 )
    {
      v4 = is_S9_Hydro(v4);
      if ( v4 )
      {
        if ( !*((_DWORD *)&cgpu + i + 640568) )
        {
          goto LABEL_x66B0;
        }

        v4 = get_board_index_S9_Hydro(i, nullptr);
        if ( *((_BYTE *)v7 + v4 + 361864) )
        {
          goto LABEL_x66B0;
        }
      }

      else if ( !*((_DWORD *)&cgpu + i + 640568) || *((_BYTE *)v7 + i + 361864) )
      {
        goto LABEL_x66B0;
      }

      if ( (unsigned int)log_level > 3 )
      {
        v22 = fopen(log_file, "a+");
        if ( v22 )
        {
          fprintf(v22, "%s:%d: wait recv nonce on chain[%d]\n", "board_frq_tuning.c", 1372, i);
        }

        v4 = fclose(v22);
      }

      v27 = 0;
      v28 = 0;
      while ( v28 <= 19 && valid_nonce_num[i] < chain_ValidNonce[i] )
      {
        if ( valid_nonce_num[i] == v27 )
        {
          ++v28;
        }
        else
        {
          v28 = 0;
          v27 = valid_nonce_num[i];
        }

        v4 = usleep(100000u);
      }

LABEL_x66B0:
      ++i;
      continue;
    }

    break;
  }

  gBegin_get_nonce = 0;
  start_receive = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( is_T9_plus() )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) && !*((_BYTE *)v7 + get_board_index_S9_Hydro(i, nullptr) + 361864) )
      {
        goto LABEL_x6762;
      }
    }

    else if ( *((_DWORD *)&cgpu + i + 640568) && !*((_BYTE *)v7 + i + 361864) )
    {
LABEL_x6762:
      if ( (unsigned int)log_level > 3 )
      {
        v21 = fopen(log_file, "a+");
        if ( v21 )
        {
          fprintf(v21, "chain[%d] nonce status:\n", i);
        }

        fclose(v21);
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

          fclose(v20);
        }
      }

      if ( (unsigned int)log_level > 3 )
      {
        v19 = fopen(log_file, "a+");
        if ( v19 )
        {
          fputc(10, v19);
        }

        fclose(v19);
      }

      for ( j = 0; j <= 83; ++j )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v18 = fopen(log_file, "a+");
          if ( v18 )
          {
            fprintf(v18, "  %6d", asic_nonce_num[256 * i + j]);
          }

          fclose(v18);
        }
      }

      if ( (unsigned int)log_level > 3 )
      {
        v17 = fopen(log_file, "a+");
        if ( v17 )
        {
          fputc(10, v17);
        }

        fclose(v17);
      }

      continue;
    }
  }

  result = save_pattern_result(20733812, (int)v7);
  for ( i = 0; i <= 15; ++i )
  {
    result = is_S9_Hydro(result);
    if ( result )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) )
      {
        result = get_board_index_S9_Hydro(i, nullptr);
        if ( !*((_BYTE *)v7 + result + 361864) )
        {
          goto LABEL_x69D2;
        }
      }
    }

    else if ( *((_DWORD *)&cgpu + i + 640568) && !*((_BYTE *)v7 + i + 361864) )
    {
LABEL_x69D2:
      inited = init_chip_rate_table(v7, (i << 10) + 20733812, i);
      if ( (unsigned int)log_level > 3 )
      {
        v16 = fopen(log_file, "a+");
        if ( v16 )
        {
          fprintf(
            v16,
            "%s:%d: chain[%d] total valid nonce number:%d\n",
            "board_frq_tuning.c",
            1437,
            i,
            valid_nonce_num[i]);
        }

        inited = fclose(v16);
      }

      if ( (unsigned int)log_level > 3 )
      {
        v15 = fopen(log_file, "a+");
        if ( v15 )
        {
          fprintf(v15, "%s:%d: chain[%d] total send work number:%d\n", "board_frq_tuning.c", 1438, i, send_work_num[i]);
        }

        inited = fclose(v15);
      }

      result = is_S9_Hydro(inited);
      if ( result )
      {
        memset(s, 0, sizeof(s));
        result = get_board_index_S9_Hydro(i, &v9);
        v14 = result;
        vars0[result - 52] += chain_ValidNonce[i];
        vars0[v14 - 36] += valid_nonce_num[i];
        if ( v9 == 2 )
        {
          v13 = (int)((double)(int)vars0[v14 - 52] * 0.986);
          if ( (unsigned int)log_level > 3 )
          {
            v12 = fopen(log_file, "a+");
            if ( v12 )
            {
              fprintf(v12, "%s:%d: board[%d] require valid nonce number:%d\n", "board_frq_tuning.c", 1452, v14, v13);
            }

            result = fclose(v12);
          }

          if ( vars0[v14 - 36] > v13 )
          {
            *((_BYTE *)v7 + v14 + 361864) = 1;
          }
        }
      }
      else
      {
        v11 = (int)((double)(int)chain_ValidNonce[i] * 0.986);
        if ( (unsigned int)log_level > 3 )
        {
          v10 = fopen(log_file, "a+");
          if ( v10 )
          {
            fprintf(v10, "%s:%d: chain[%d] require valid nonce number:%d\n", "board_frq_tuning.c", 1463, i, v11);
          }

          result = fclose(v10);
        }

        if ( valid_nonce_num[i] > v11 )
        {
          *((_BYTE *)v7 + i + 361864) = 1;
        }
      }

      *(_BYTE *)(i + 16473460) = 0;
      continue;
    }
  }

  return result;
}
