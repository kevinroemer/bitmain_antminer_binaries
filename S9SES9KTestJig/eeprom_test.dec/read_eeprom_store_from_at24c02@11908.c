eeprom_store_t *__cdecl read_eeprom_store_from_at24c02(eeprom_store_t *eeprom_store, uint8_t chain)
{
  pthread_mutex_lock(&iic_mutex);
  usleep(10000u);
  eeprom_store->magic_num = eeprom_read_one_byte(0, chain);
  eeprom_store->chain_volt = eeprom_read_one_byte(1u, chain);
  eeprom_read_bytes(2u, eeprom_store->chain_freq_data, chain, 108u);
  eeprom_read_bytes(110u, eeprom_store->hash_rate, chain, 4u);
  pthread_mutex_unlock(&iic_mutex);
  return eeprom_store;
}
