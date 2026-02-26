bool __cdecl eeprom_set_bom_version(uint8_t chain, uint8_t bom_version)
{
  if ( chain_list[chain] )
  {
    pthread_mutex_lock(&iic_mutex);
    eeprom_write_one_byte(253u, bom_version, chain);
    usleep(10000u);
    pthread_mutex_unlock(&iic_mutex);
    return eeprom_update_crc(chain);
  }
  else
  {
    printf("chain[%d] does not exist\n", chain);
    return 0;
  }
}
