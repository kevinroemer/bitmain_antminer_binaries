bool __cdecl eeprom_get_hashrate(uint8_t chain, uint32_t *hash)
{
  return is_eeprom_chain_load_succeeded(chain) && eeprom_get_hashrate(chain, hash, 0);
}
