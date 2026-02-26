eeprom_store_t *__cdecl read_eeprom_store_from_at24c02(eeprom_store_t *eeprom_store, uint8_t chain)
{
  eeprom_store->magic_num = array_read_one_byte(0, chain);
  eeprom_store->chain_volt = array_read_one_byte(1u, chain);
  array_read_bytes(2u, eeprom_store->chain_freq_data, chain, 60u);
  array_read_bytes(110u, eeprom_store->hash_rate, chain, 4u);
  if ( eeprom_target_eeprom_version() == eeprom_store->magic_num )
  {
    eeprom_store->chain_volt_mode2 = array_read_one_byte(135u, chain);
    array_read_bytes(136u, eeprom_store->chain_freq_data_mode2, chain, 60u);
    array_read_bytes(244u, eeprom_store->hash_rate_mode2, chain, 4u);
  }

  return eeprom_store;
}
