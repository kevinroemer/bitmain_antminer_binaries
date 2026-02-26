bool __cdecl eeprom_get_inbalance_info(uint8_t chain, uint8_t *buf, uint32_t *len)
{
  uint8_t one_byte; // r0

  if ( chain_list[chain] )
  {
    pthread_mutex_lock(&iic_mutex);
    one_byte = eeprom_read_one_byte(114u, chain);
    *len = one_byte;
    eeprom_write_bytes(115u, buf, chain, one_byte);
    usleep(10000u);
    pthread_mutex_unlock(&iic_mutex);
    return eeprom_check_crc(chain);
  }
  else
  {
    printf("chain[%d] does not exist\n", chain);
    return 0;
  }
}
