bool __cdecl eeprom_write_full_length(uint8_t chain, uint8_t *buf)
{
  uint8_t receive_buf[256]; // [sp+8h] [bp+8h] BYREF

  if ( !is_chain_existed(chain) )
  {
    return 0;
  }

  if ( !is_eeprom_write_buf_valid(buf) )
  {
    return 0;
  }

  memset(receive_buf, 0, sizeof(receive_buf));
  pthread_mutex_lock(&iic_mutex);
  eeprom_write_bytes(0, buf, chain, 256u);
  usleep(10000u);
  eeprom_read_bytes(0, receive_buf, chain, 256u);
  pthread_mutex_unlock(&iic_mutex);
  return memcmp(buf, receive_buf, 256u) == 0;
}
