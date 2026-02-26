bool __cdecl eeprom_get_pcb_version(uint8_t chain, uint8_t *pcb_version)
{
  if ( chain_list[chain] )
  {
    pthread_mutex_lock(&iic_mutex);
    *pcb_version = eeprom_read_one_byte(252u, chain);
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
