bool __fastcall check_hashrate_maybe_ok(double level)
{
  double v1; // d0
  double v2; // d8

  v2 = total_mhashes_done / 1000.0 / total_secs;
  return v2 > (double)GetTotalRate() * v1;
}
