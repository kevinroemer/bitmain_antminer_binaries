int __cdecl dump_eeprom(uint8_t chain)
{
  if ( chain_list[chain] )
  {
    eeprom_dump_raw(chain);
    return 0;
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return -1;
  }
}
