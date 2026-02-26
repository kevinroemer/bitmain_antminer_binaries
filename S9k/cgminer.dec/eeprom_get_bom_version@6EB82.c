bool __cdecl eeprom_get_bom_version(uint8_t chain, uint8_t *bom_version)
{
  return is_eeprom_chain_load_succeeded(chain) && eeprom_get_bom_version(chain, bom_version);
}
