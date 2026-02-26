void eeprom_erase_all()
{
  int j; // [sp+0h] [bp+0h]
  int i; // [sp+4h] [bp+4h]

  pthread_mutex_lock(&iic_mutex);
  for ( i = 0; i <= 15; ++i )
  {
    if ( chain_list[i] )
    {
      for ( j = 0; j <= 255; ++j )
      {
        eeprom_write_one_byte(j, 0, i);
      }
    }
  }

  usleep(10000u);
  pthread_mutex_unlock(&iic_mutex);
}
