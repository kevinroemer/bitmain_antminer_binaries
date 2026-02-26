bool __cdecl eeprom_set_inbalance_info(uint8_t chain, uint8_t *buf, uint32_t len)
{
  uint8_t lena; // [sp+4h] [bp+4h]

  lena = len;
  if ( len <= 6 )
  {
    pthread_mutex_lock(&iic_mutex);
    if ( chain_list[chain] )
    {
      eeprom_write_one_byte(114u, lena, chain);
      eeprom_write_bytes(115u, buf, chain, lena);
    }

    usleep(10000u);
    pthread_mutex_unlock(&iic_mutex);
    return eeprom_update_crc(chain);
  }
  else
  {
    printf("error: inbalance data are more than %d\n", 6);
    return 0;
  }
}
