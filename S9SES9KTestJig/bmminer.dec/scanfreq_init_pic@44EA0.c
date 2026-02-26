void scanfreq_init_pic()
{
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      pthread_mutex_lock(&iic_mutex);
      dsPIC33EP16GS202_reset_pic(i);
      pthread_mutex_unlock(&iic_mutex);
      cgsleep_ms(100);
      pthread_mutex_lock(&iic_mutex);
      dsPIC33EP16GS202_jump_to_app_from_loader(i);
      pthread_mutex_unlock(&iic_mutex);
      cgsleep_ms(100);
      pthread_mutex_lock(&iic_mutex);
      dsPIC33EP16GS202_enable_pic_dc_dc(i, 0);
      pthread_mutex_unlock(&iic_mutex);
    }
  }
}
