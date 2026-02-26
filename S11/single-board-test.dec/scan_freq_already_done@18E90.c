int scan_freq_already_done()
{
  FILE *stream; // [sp+4h] [bp+4h]

  if ( !is7007_Board() )
  {
    return 0;
  }

  stream = fopen("/config/scanfreqdone", "r");
  if ( !stream )
  {
    return 0;
  }

  fclose(stream);
  return 1;
}
