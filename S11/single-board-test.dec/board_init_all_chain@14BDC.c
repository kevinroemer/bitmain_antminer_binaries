int __fastcall board_init_all_chain(int a1)
{
  int v1; // r0
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int dhash_acc_control; // r0
  int board_index_S9_Hydro; // r0
  int v8; // r0
  unsigned int v9; // r0
  int v10; // r0
  FILE *v13; // [sp+1Ch] [bp+Ch]
  FILE *v14; // [sp+20h] [bp+10h]
  FILE *v15; // [sp+24h] [bp+14h]
  FILE *v16; // [sp+28h] [bp+18h]
  FILE *v17; // [sp+2Ch] [bp+1Ch]
  unsigned __int8 v18; // [sp+33h] [bp+23h]
  FILE *stream; // [sp+34h] [bp+24h]
  int k; // [sp+38h] [bp+28h]
  int i; // [sp+3Ch] [bp+2Ch]
  int j; // [sp+3Ch] [bp+2Ch]

LABEL_x4BE4:
  start_pic_heart = 0;
  pthread_mutex_lock(&iic_mutex);
  v1 = puts("clement2 init_fpga");
  reset_fpga(v1);
  v2 = pthread_mutex_unlock(&iic_mutex);
  v3 = send_pic_heart_once(v2);
  start_pic_heart = 1;
  reset_global_arg(v3);
  start_receive = 1;
  set_reset_allhashboard(1);
  sleep(3u);
  set_reset_allhashboard(0);
  sleep(1u);
  reset_crc_count(0);
  puts("\n--- set command mode");
  if ( dword_FB5DF4 )
  {
    dword_163B950 = 1;
    v4 = puts("set command mode to FIL");
  }
  else
  {
    v5 = puts("clement2 set_dhash_acc_control vil");
    dhash_acc_control = get_dhash_acc_control(v5);
    v4 = set_dhash_acc_control(dhash_acc_control & 0xFFFF7EDF | 0x8100);
    dword_163B950 = 0;
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: set command mode to VIL\n", "board_frq_tuning.c", 906);
      }

      v4 = fclose(stream);
    }
  }

  board_index_S9_Hydro = is_S9_Hydro(v4);
  if ( board_index_S9_Hydro )
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) )
      {
        board_index_S9_Hydro = get_board_index_S9_Hydro(i, nullptr);
        if ( !*(_BYTE *)(a1 + board_index_S9_Hydro + 361864) )
        {
          board_index_S9_Hydro = getPICvoltageFromValue(930);
          v18 = board_index_S9_Hydro;
          if ( T9_18_noboard_retry_count <= 0 && (unsigned int)log_level > 3 )
          {
            v17 = fopen(log_file, "a+");
            if ( v17 )
            {
              fprintf(
                v17,
                "%s:%d: set voltage=%d[%d] on chain[%d] to init ...\n",
                "board_frq_tuning.c",
                919,
                930,
                v18,
                i);
            }

            board_index_S9_Hydro = fclose(v17);
          }
        }
      }
    }
  }

  for ( j = 0; j <= 15; ++j )
  {
    board_index_S9_Hydro = is_S9_Hydro(board_index_S9_Hydro);
    if ( board_index_S9_Hydro )
    {
      if ( check_asic_num_flag_7504 )
      {
        break;
      }

      if ( *((_DWORD *)&cgpu + j + 640568) )
      {
        board_index_S9_Hydro = get_board_index_S9_Hydro(j, nullptr);
        if ( !*(_BYTE *)(a1 + board_index_S9_Hydro + 361864) )
        {
          board_index_S9_Hydro = check_asic_reg_oneChain(j, (unsigned __int8)CHIP_ADDRESS);
          if ( (unsigned int)log_level > 3 )
          {
            v16 = fopen(log_file, "a+");
            if ( v16 )
            {
              fprintf(
                v16,
                "%s:%d: check chain[%d]: asicNum = %d\n",
                "board_frq_tuning.c",
                938,
                j,
                *(unsigned __int8 *)(j + 23312792));
            }

            board_index_S9_Hydro = fclose(v16);
          }

          if ( *(_BYTE *)(j + 23312792) != 84 )
          {
            if ( ++T9_18_noboard_retry_count > 6 )
            {
              isNoBoardError = 1;
              if ( (unsigned int)log_level > 3 )
              {
                v14 = fopen(log_file, "a+");
                if ( v14 )
                {
                  fprintf(
                    v14,
                    "%s:%d: The AsicNum=%d on chain[%d]\n",
                    "board_frq_tuning.c",
                    956,
                    *(unsigned __int8 *)(j + 23312792),
                    j);
                }

                fclose(v14);
              }

              *(_BYTE *)(j + 27523756) = 1;
              search_over[j] = 1;
              searchFreqMode[j] = 25;
              *(_BYTE *)(j + 20684516) = 0;
              if ( isChipNumOK_Once )
              {
                v8 = sprintf((char *)search_failed_info, "J%d:3", j + 1);
              }
              else
              {
                v8 = sprintf((char *)search_failed_info, "J%d:2", j + 1);
              }

              v9 = saveSearchFailedFlagInfo(v8);
              searchStatus = 2;
              while ( 1 )
              {
                processTEST(v9);
                v9 = sleep(1u);
              }
            }

            if ( (unsigned int)log_level > 3 )
            {
              v15 = fopen(log_file, "a+");
              if ( v15 )
              {
                fprintf(
                  v15,
                  "%s:%d: The AsicNum=%d on chain[%d], retrycounter=%d\n",
                  "board_frq_tuning.c",
                  946,
                  *(unsigned __int8 *)(j + 23312792),
                  j,
                  T9_18_noboard_retry_count);
              }

              fclose(v15);
            }

            for ( k = 0; k <= 15; ++k )
            {
              *(_BYTE *)(k + 23312792) = 0;
            }

            goto LABEL_x4BE4;
          }
        }
      }
    }

    else if ( *((_DWORD *)&cgpu + j + 640568) )
    {
      if ( !*(_BYTE *)(j + a1 + 361864) )
      {
        board_index_S9_Hydro = board_init((_BYTE *)j);
      }
    }
  }

  check_asic_num_flag_7504 = 1;
  isChipNumOK_Once = 1;
  v10 = puts("clement software_set_address");
  software_set_address(v10);
  dword_FB5DE4 = 0;
  if ( (unsigned int)log_level > 3 )
  {
    v13 = fopen(log_file, "a+");
    if ( v13 )
    {
      fprintf(v13, "%s:%d: set_baud=%d\n", "board_frq_tuning.c", 996, dword_FB5DE4);
    }

    fclose(v13);
  }

  return set_baud((unsigned __int8)dword_FB5DE4);
}
