bool if_hashrate_ok()
{
  double v0; // d8

  v0 = total_mhashes_done / 1000.0 / total_secs;
  return v0 > (double)GetTotalRate() * 0.98;
}
