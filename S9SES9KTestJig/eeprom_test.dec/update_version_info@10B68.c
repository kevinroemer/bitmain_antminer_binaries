int __cdecl update_version_info(uint8_t chain, uint8_t pcb, uint8_t bom)
{
  _BOOL4 v4; // r4

  if ( chain_list[chain] )
  {
    v4 = eeprom_set_pcb_version(chain, pcb);
    return eeprom_set_bom_version(chain, bom) && v4;
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return -1;
  }
}
