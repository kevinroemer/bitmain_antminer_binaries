bool check_hashrate_maybe_ok()
{
  double v0; // d0
  double v1; // d8
  int TotalRate_part_12; // s14

  v1 = total_mhashes_done / 1000.0 / total_secs;
  if ( opt_economic_mode )
  {
    TotalRate_part_12 = GetTotalRate_part_12();
  }
  else
  {
    TotalRate_part_12 = ideal_total_hash_rate;
  }

  return v1 > (double)TotalRate_part_12 * v0;
}
