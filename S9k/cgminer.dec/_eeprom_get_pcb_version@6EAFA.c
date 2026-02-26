bool __cdecl eeprom_get_pcb_version(uint8_t chain, uint8_t *pcb_version)
{
  *pcb_version = array_read_one_byte(252u, chain);
  return 1;
}
