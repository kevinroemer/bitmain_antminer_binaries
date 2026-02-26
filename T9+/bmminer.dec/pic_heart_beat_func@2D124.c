void __noreturn pic_heart_beat_func()
{
  int i; // r4

  for ( i = 0; ; ++i )
  {
    if ( i > 15 )
    {
      i = 0;
      sleep(10u);
    }

    if ( dev->chain_exist[i] )
    {
      pthread_mutex_lock(&iic_mutex);
      pic_heart_beat_each_chain(i);
      pthread_mutex_unlock(&iic_mutex);
      cgsleep_ms(10);
    }
  }
}
