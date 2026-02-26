bool __cdecl scan_freq_check_result(int chain)
{
  FILE *pFile_0; // [sp+10h] [bp+8h]
  FILE *pFile; // [sp+14h] [bp+Ch]
  FILE *pFile_1; // [sp+18h] [bp+10h]
  int column; // [sp+1Ch] [bp+14h]
  int m; // [sp+20h] [bp+18h]
  int i; // [sp+24h] [bp+1Ch]

  column = 0;
  for ( i = 0; i < scanfreq_info.AsicNum; ++i )
  {
    if ( check_column_nonce )
    {
      column = get_logical_column_by_chip_no(i);
      if ( column != scanfreq_info.current_column[chain] )
      {
        continue;
      }
    }

    if ( log_level > 3 )
    {
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "check chain %d column %d asic %d", chain, column, i);
      }

      fclose(pFile);
    }

    for ( m = 0; m <= 207; ++m )
    {
      if ( scanfreq_info.asic_core_nonce_num[0][i + (chain << 8)][m] <= 1 )
      {
        if ( log_level > 3 )
        {
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "check fail: chain %d asic %d core %d return %d nonce",
              chain,
              i,
              m,
              scanfreq_info.asic_core_nonce_num[0][i + (chain << 8)][m]);
          }

          fclose(pFile_0);
        }

        return 0;
      }
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(pFile_1, "%s:%d:%s: check ok: chain %d \n", "freq_scan.c", 1109, "scan_freq_check_result", chain);
    }

    fclose(pFile_1);
  }

  return 1;
}
