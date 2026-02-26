bool __cdecl eeprom_get_bom_version(uint8_t chain, uint8_t *bom_version)
{
  *bom_version = array_read_one_byte(253u, chain);
  return 1;
}
