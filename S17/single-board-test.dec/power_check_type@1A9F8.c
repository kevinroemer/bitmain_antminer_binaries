void power_check_type()
{
  int v0; // r4

  pthread_mutex_lock(&i2c_mutex);
  v0 = i2c_read(85983232u);
  pthread_mutex_unlock(&i2c_mutex);
  if ( v0 == 245 )
  {
    puts("power type APW9 3600W");
    g_power_type = 2;
  }
  else
  {
    puts("power type APW8 2000W");
    g_power_type = 1;
  }
}
