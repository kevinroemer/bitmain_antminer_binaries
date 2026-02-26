void __fastcall set_target_freq(int a1, float a2, float a3)
{
  float v3; // r2
  int v4; // s14
  float frequency; // s14
  FILE *pFile; // [sp+1Ch] [bp-10h]
  float max_freq; // [sp+20h] [bp-Ch]
  float max_freqa; // [sp+20h] [bp-Ch]
  uint8_t i; // [sp+27h] [bp-5h]
  uint8_t ia; // [sp+27h] [bp-5h]

  max_freq = 0.0;
  if ( opt_pattern )
  {
    for ( i = 0; i <= 15u; ++i )
    {
      if ( dev->chain_exist[i] )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: set freq %f on chain %d\n",
              "driver-btm-soc.c",
              6039,
              "set_target_freq",
              freq_from_board[i],
              i);
          }

          fclose(pFile);
        }

        if ( max_freq <= freq_from_board[i] )
        {
          max_freq = freq_from_board[i];
        }

        LODWORD(v3) = 4 * i;
        v4 = *(_DWORD *)((char *)freq_from_board + LODWORD(v3));
        increase_freq_slowly(COERCE_FLOAT(i), a2, v3, i);
      }
    }
  }
  else
  {
    frequency = (float)dev->frequency;
    increase_freq_slowly(COERCE_FLOAT(All_Chain), a2, a3, All_Chain);
    for ( ia = 0; ia <= 15u; ++ia )
    {
      if ( dev->chain_exist[ia] )
      {
        freq_from_board[ia] = (float)dev->frequency;
      }
    }

    max_freqa = (float)dev->frequency;
  }
}
