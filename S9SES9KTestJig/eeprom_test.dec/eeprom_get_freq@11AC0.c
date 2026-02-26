bool __cdecl eeprom_get_freq(uint8_t chain, uint32_t *buf)
{
  int i; // [sp+Ch] [bp+Ch]

  if ( chain_list[chain] )
  {
    pthread_mutex_lock(&iic_mutex);
    usleep(10000u);
    for ( i = 0; i <= 107; ++i )
    {
      buf[i] = eeprom_read_one_byte(i + 2, chain) + 200;
    }

    pthread_mutex_unlock(&iic_mutex);
    return eeprom_check_crc(chain);
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return 0;
  }
}
