bool __cdecl eeprom_set_voltage(uint8_t chain, double voltage)
{
  double v2; // d0

  if ( chain_list[chain] )
  {
    pthread_mutex_lock(&iic_mutex);
    usleep(10000u);
    eeprom_write_one_byte(1u, (unsigned int)(v2 * 100.0 / 5.0 - 200.0), chain);
    pthread_mutex_unlock(&iic_mutex);
    return eeprom_update_crc(chain);
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return 0;
  }
}
