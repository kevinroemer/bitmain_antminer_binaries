bool __cdecl eeprom_get_magic(uint8_t chain, uint8_t *magic_num)
{
  if ( chain_list[chain] )
  {
    pthread_mutex_lock(&iic_mutex);
    usleep(10000u);
    eeprom_read_one_byte(0, chain);
    pthread_mutex_unlock(&iic_mutex);
    return eeprom_check_crc(chain);
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return 0;
  }
}
