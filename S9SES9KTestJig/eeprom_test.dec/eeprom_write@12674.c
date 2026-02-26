bool __cdecl eeprom_write(uint8_t chain, uint32_t addr, uint8_t *buf, uint32_t len)
{
  uint8_t lena; // [sp+0h] [bp+0h]
  uint8_t addra; // [sp+8h] [bp+8h]

  addra = addr;
  lena = len;
  if ( chain_list[chain] )
  {
    pthread_mutex_lock(&iic_mutex);
    eeprom_write_bytes(addra, buf, chain, lena);
    usleep(10000u);
    pthread_mutex_unlock(&iic_mutex);
    return eeprom_update_crc(chain);
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return 0;
  }
}
