void __cdecl eeprom_erase(uint8_t chain)
{
  int i; // [sp+Ch] [bp+Ch]

  if ( chain_list[chain] )
  {
    pthread_mutex_lock(&iic_mutex);
    for ( i = 0; i <= 255; ++i )
    {
      eeprom_write_one_byte(i, 0, chain);
    }

    usleep(10000u);
    pthread_mutex_unlock(&iic_mutex);
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
  }
}
