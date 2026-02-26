int freq_tuning_already_done()
{
  FILE *fp; // [sp+4h] [bp-8h]

  fp = fopen("/config/scanfreqdone", "r");
  if ( !fp )
  {
    return 0;
  }

  fclose(fp);
  return 1;
}
