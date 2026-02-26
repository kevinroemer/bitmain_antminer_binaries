int get_fixed_total_hash_rate()
{
  int total_rate; // [sp+0h] [bp-Ch]

  total_rate = get_eeprom_total_hash_rate();
  if ( opt_bitmain_economic_mode )
  {
    return 500 * (total_rate / 500);
  }
  else
  {
    return 1000 * (total_rate / 1000);
  }
}
