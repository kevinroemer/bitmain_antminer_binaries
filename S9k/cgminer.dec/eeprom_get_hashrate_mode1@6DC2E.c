bool __cdecl eeprom_get_hashrate_mode1(uint8_t chain, uint32_t *hash)
{
  return eeprom_get_hashrate(chain, hash);
}
