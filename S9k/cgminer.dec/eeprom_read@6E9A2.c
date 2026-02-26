bool __cdecl eeprom_read(uint8_t chain, uint32_t addr, uint8_t *buf, uint32_t len)
{
  if ( !is_chain_existed(chain) )
  {
    return 0;
  }

  if ( !is_eeprom_address_valid(addr, len) )
  {
    return 0;
  }

  if ( !is_eeprom_read_buf_valid(buf) )
  {
    return 0;
  }

  pthread_mutex_lock(&iic_mutex);
  eeprom_read_bytes(addr, buf, chain, len);
  usleep(10000u);
  pthread_mutex_unlock(&iic_mutex);
  return 1;
}
