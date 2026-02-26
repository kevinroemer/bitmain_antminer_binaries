int scan_freq_done_mark()
{
  int result; // r0

  result = is7007_Board();
  if ( result )
  {
    return system("touch /config/scanfreqdone");
  }

  return result;
}
