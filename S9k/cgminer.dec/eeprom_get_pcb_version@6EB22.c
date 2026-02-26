bool __cdecl eeprom_get_pcb_version(uint8_t chain, uint8_t *pcb_version)
{
  return is_eeprom_chain_load_succeeded(chain) && eeprom_get_pcb_version(chain, pcb_version);
}
