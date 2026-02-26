void scan_freq_print_noncerate_badchips()
{
  FILE *pFile; // [sp+0h] [bp+0h]
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      scan_freq_print_nonce_zero_chip(i);
    }
  }

  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fputc(10, pFile);
    }

    fclose(pFile);
  }
}
