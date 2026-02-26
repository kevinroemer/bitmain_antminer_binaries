int __cdecl tarverse_eeprom(uint8_t chain)
{
  int v1; // r3

  if ( chain_list[chain] )
  {
    eeprom_dump(chain);
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return -1;
  }

  return v1;
}
