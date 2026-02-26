unsigned int change_pic_voltage_old()
{
  unsigned __int8 *v0; // r6
  int v1; // r9
  unsigned int result; // r0
  unsigned int v3; // r4
  unsigned int v4; // r3

  v0 = (unsigned __int8 *)&chain_voltage_pic;
  v1 = 0;
  result = sleep(300u);
  do
  {
    if ( *(_DWORD *)(dev + 4 * (v1 + 2)) )
    {
      LOBYTE(v3) = de_voltage;
      v4 = *v0;
      if ( v4 >= (unsigned __int8)de_voltage )
      {
        do
        {
          v3 = (unsigned __int8)(v3 + 5);
          if ( v3 >= v4 )
          {
            v3 = v4;
          }

          pthread_mutex_lock(&iic_mutex);
          pthread_mutex_unlock(&iic_mutex);
          pthread_mutex_lock(&iic_mutex);
          write_EEPROM_iic(1, 1, 144, v1, 0);
          pthread_mutex_unlock(&iic_mutex);
          result = 100;
          if ( *v0 == v3 )
          {
            break;
          }

          result = cgsleep_ms(100);
          v4 = *v0;
        }
        while ( v4 >= v3 );
      }
    }

    ++v1;
    ++v0;
  }
  while ( v1 != 16 );

  return result;
}
