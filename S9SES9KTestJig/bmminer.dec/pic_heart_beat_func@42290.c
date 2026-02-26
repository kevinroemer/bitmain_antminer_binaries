void __noreturn pic_heart_beat_func()
{
  int i; // [sp+4h] [bp+4h]

  while ( 1 )
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( dev->chain_exist[i] )
      {
        pthread_mutex_lock(&iic_mutex);
        dsPIC33EP16GS202_pic_heart_beat(i);
        pthread_mutex_unlock(&iic_mutex);
        cgsleep_ms(10);
      }
    }

    sleep(10u);
  }
}
