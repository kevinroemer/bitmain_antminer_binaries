void __cdecl write_eeprom_store_into_at24c02(eeprom_store_t *eeprom, uint8_t chain)
{
  pthread_mutex_lock(&iic_mutex);
  usleep(10000u);
  eeprom_write_one_byte(0, eeprom->magic_num, chain);
  eeprom_write_one_byte(1u, eeprom->chain_volt, chain);
  eeprom_write_bytes(2u, eeprom->chain_freq_data, chain, 108u);
  eeprom_write_bytes(110u, eeprom->hash_rate, chain, 4u);
  pthread_mutex_unlock(&iic_mutex);
}
