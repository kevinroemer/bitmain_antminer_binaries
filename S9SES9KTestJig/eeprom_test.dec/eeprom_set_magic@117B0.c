bool __cdecl eeprom_set_magic(uint8_t chain, uint8_t magic_num)
{
  if ( chain_list[chain] )
  {
    pthread_mutex_lock(&iic_mutex);
    usleep(10000u);
    eeprom_write_one_byte(0, magic_num, chain);
    pthread_mutex_unlock(&iic_mutex);
    return eeprom_update_crc(chain);
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return 0;
  }
}
