void __cdecl scan_freq_print_nonce_zero_chip(int chain)
{
  FILE *pFile_1; // [sp+18h] [bp+8h]
  FILE *pFile_0; // [sp+20h] [bp+10h]
  FILE *pFile; // [sp+24h] [bp+14h]
  float nonce_rate; // [sp+28h] [bp+18h]
  int bad_core_num; // [sp+2Ch] [bp+1Ch]
  int m; // [sp+30h] [bp+20h]
  int i; // [sp+34h] [bp+24h]

  nonce_rate = (float)((float)scanfreq_info.valid_nonce_num[chain] / (float)scanfreq_info.RequiredChainNonce) * 100.0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: Chain %d Nonce rate: %.2f\n",
        "freq_scan.c",
        1449,
        "scan_freq_print_nonce_zero_chip",
        chain,
        nonce_rate);
    }

    fclose(pFile);
  }

  if ( nonce_rate < 40.0 )
  {
    low_rate_error_now = 1;
    ++low_rate_error;
    if ( log_level > 3 )
    {
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "low nonce rate on chain[%d]!!!      total [%d] times\n", chain, low_rate_error);
      }

      fclose(pFile_0);
    }
  }

  if ( low_rate_error > 2 )
  {
    stop_scan(14, chain);
  }

  if ( check_column_nonce )
  {
    for ( i = 0; i < scanfreq_info.AsicNum; ++i )
    {
      if ( !check_column_nonce || get_logical_column_by_chip_no(i) == scanfreq_info.current_column[chain] )
      {
        bad_core_num = 0;
        for ( m = 0; m <= 207; ++m )
        {
          if ( !scanfreq_info.asic_core_nonce_num[0][i + (chain << 8)][m] )
          {
            ++bad_core_num;
          }
        }
      }
    }
  }

  if ( log_level > 3 )
  {
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fputc(10, pFile_1);
    }

    fclose(pFile_1);
  }
}
