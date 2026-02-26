void eeprom_dump_for_debug()
{
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      travel_eeprom_store(i, 1);
    }
  }
}
