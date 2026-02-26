double reCalculateAVG()
{
  double result; // r0

  result = total_mhashes_done;
  new_total_mhashes_done = total_mhashes_done;
  if ( total_secs <= 0.0 )
  {
    new_total_secs = total_secs;
  }
  else
  {
    new_total_secs = total_secs - 1.0;
  }

  return result;
}
