bool __cdecl eeprom_get_voltage(uint8_t chain, double *voltage)
{
  uint32_t vol; // [sp+Ch] [bp+Ch]

  if ( chain_list[chain] )
  {
    pthread_mutex_lock(&iic_mutex);
    usleep(10000u);
    vol = eeprom_read_one_byte(1u, chain);
    pthread_mutex_unlock(&iic_mutex);
    *voltage = (double)(vol + 200) * 5.0 / 100.0;
    return eeprom_check_crc(chain);
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return 0;
  }
}
