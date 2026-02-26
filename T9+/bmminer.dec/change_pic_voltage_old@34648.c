void change_pic_voltage_old()
{
  int v0; // r5
  unsigned int v1; // r4
  unsigned int v2; // r3

  v0 = 0;
  sleep(300u);
  do
  {
    LOBYTE(v1) = de_voltage;
    if ( dev->chain_exist[v0] )
    {
      v2 = chain_voltage_pic[v0];
      if ( de_voltage <= v2 )
      {
        do
        {
          v1 = (unsigned __int8)(v1 + 5);
          if ( v2 < v1 )
          {
            v1 = v2;
          }

          pthread_mutex_lock(&iic_mutex);
          set_pic_voltage(v0, v1);
          pthread_mutex_unlock(&iic_mutex);
          pthread_mutex_lock(&iic_mutex);
          get_pic_voltage(v0);
          pthread_mutex_unlock(&iic_mutex);
          if ( chain_voltage_pic[v0] == v1 )
          {
            break;
          }

          cgsleep_ms(100);
          v2 = chain_voltage_pic[v0];
        }
        while ( v1 <= v2 );
      }
    }

    ++v0;
  }
  while ( v0 != 16 );
}
