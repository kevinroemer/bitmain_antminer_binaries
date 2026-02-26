int __cdecl erase_eeprom(uint8_t chain)
{
  if ( chain_list[chain] )
  {
    eeprom_erase_all();
    return 0;
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return -1;
  }
}
