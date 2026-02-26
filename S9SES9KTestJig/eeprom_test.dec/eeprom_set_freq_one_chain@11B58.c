bool __cdecl eeprom_set_freq_one_chain(uint8_t chain, uint8_t *buf, uint8_t buf_len)
{
  if ( chain_list[chain] )
  {
    pthread_mutex_lock(&iic_mutex);
    usleep(10000u);
    eeprom_write_one_byte(0, 125u, chain);
    eeprom_write_bytes(2u, buf, chain, buf_len);
    pthread_mutex_unlock(&iic_mutex);
    return eeprom_update_crc(chain);
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return 0;
  }
}
