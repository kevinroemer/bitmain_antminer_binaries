void freq_scan_set_state()
{
  FILE *pFile; // [sp+10h] [bp+0h]
  int hash_rate_sale; // [sp+14h] [bp+4h]

  hash_rate_sale = freq_scan_get_sale_hash_rate();
  if ( hash_rate_sale <= 13499 )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: hash_rate_for_sale = %d  < %d \n",
          "freq_scan.c",
          220,
          "freq_scan_set_state",
          hash_rate_sale,
          13500);
      }

      fclose(pFile);
    }

    freq_scan_error_code_set(6, 255);
  }
}
