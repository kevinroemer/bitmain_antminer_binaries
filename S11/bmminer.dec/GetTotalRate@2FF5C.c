int GetTotalRate()
{
  if ( opt_economic_mode )
  {
    return GetTotalRate_part_12();
  }
  else
  {
    return ideal_total_hash_rate;
  }
}
