int get_fixed_total_hash_rate()
{
  int total_rate; // [sp+4h] [bp+4h]

  total_rate = get_eeprom_total_hash_rate();
  return fix_hash_rate(total_rate);
}
