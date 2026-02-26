void scan_freq_scan_by_column()
{
  int diff; // [sp+Ch] [bp+4h]
  int diffa; // [sp+Ch] [bp+4h]
  timeval tv_end; // [sp+14h] [bp+Ch] BYREF
  timeval tv_start; // [sp+1Ch] [bp+14h] BYREF
  FILE *pFile_0; // [sp+24h] [bp+1Ch]
  FILE *pFile; // [sp+28h] [bp+20h]
  FILE *pFile_1; // [sp+2Ch] [bp+24h]

  cgtime(&tv_start);
  if ( scan_freq_already_done() )
  {
    freq_scan_status = 1;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: scan freq has already been done\n", "freq_scan.c", 2645, "scan_freq_scan_by_column");
      }

      fclose(pFile);
    }

    cgtime(&tv_end);
    diff = tv_end.tv_sec - tv_start.tv_sec;
    if ( tv_end.tv_usec - tv_start.tv_usec < 0 )
    {
      --diff;
    }

    if ( log_level > 3 )
    {
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "\nFreq Scan Cost Time: %ld Minutes\n", diff / 60);
      }

      fclose(pFile_0);
    }
  }
  else
  {
    check_column_nonce = 1;
    test_8pattern = 1;
    scan_freq_start();
    cgtime(&tv_end);
    diffa = tv_end.tv_sec - tv_start.tv_sec;
    if ( tv_end.tv_usec - tv_start.tv_usec < 0 )
    {
      --diffa;
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "\nFreq Scan Cost Time: %ld Minutes\n", diffa / 60);
      }

      fclose(pFile_1);
    }

    eeprom_save();
  }
}
