int scan_freq_already_done()
{
  FILE *fp; // [sp+4h] [bp+4h]

  fp = fopen("/config/scanfreqdone", "r");
  if ( !fp )
  {
    return 0;
  }

  fclose(fp);
  return 1;
}
