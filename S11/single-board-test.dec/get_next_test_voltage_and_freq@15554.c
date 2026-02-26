int __fastcall get_next_test_voltage_and_freq(char *a1, char a2)
{
  int v2; // r0
  char *board_index_S9_Hydro; // r0
  int v5; // r4
  int v6; // r0
  int v10; // [sp+14h] [bp+Ch] BYREF
  int v11; // [sp+18h] [bp+10h] BYREF
  FILE *stream; // [sp+1Ch] [bp+14h]
  int i; // [sp+20h] [bp+18h]
  int BoardTestVoltageAndFreqForS11LowPowerMode; // [sp+24h] [bp+1Ch]

  v11 = 0;
  v10 = 0;
  if ( a2 )
  {
    test_level_7573 = 0;
  }

  v2 = test_level_7573;
  if ( a1[361944] )
  {
    ++test_level_7573;
    BoardTestVoltageAndFreqForS11LowPowerMode = getBoardTestVoltageAndFreqForS11LowPowerMode(v2, &v11, &v10);
  }
  else
  {
    ++test_level_7573;
    BoardTestVoltageAndFreqForS11LowPowerMode = getBoardTestVoltageAndFreq(v2, &v11, &v10);
  }

  board_index_S9_Hydro = push_info_when_new_voltage(a1, (int)&g_freq_info_all_vol_level, v11, a2);
  if ( BoardTestVoltageAndFreqForS11LowPowerMode != -1 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        v5 = v11;
        v6 = atoi((&freq_pll_1385)[4 * v10]);
        fprintf(stream, "%s:%d: next test vol level %d freq level %d\n", "board_frq_tuning.c", 1113, v5, v6);
      }

      board_index_S9_Hydro = (char *)fclose(stream);
    }

    for ( i = 0; ; ++i )
    {
      if ( i > 15 )
      {
        return 1;
      }

      board_index_S9_Hydro = (char *)is_S9_Hydro(board_index_S9_Hydro);
      if ( board_index_S9_Hydro )
      {
        if ( *((_DWORD *)&cgpu + i + 640568) )
        {
          board_index_S9_Hydro = (char *)get_board_index_S9_Hydro(i, nullptr);
          if ( !board_index_S9_Hydro[(_DWORD)a1 + 361864] )
          {
            goto LABEL_x6D8;
          }
        }
      }

      else if ( *((_DWORD *)&cgpu + i + 640568) && !a1[i + 361864] )
      {
LABEL_x6D8:
        *(_DWORD *)&a1[4 * i + 344072] = v11;
        *(_DWORD *)&a1[4 * i + 344136] = v10;
        continue;
      }
    }
  }

  return 0;
}
