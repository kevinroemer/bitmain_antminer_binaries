int32_t __fastcall is_gpio_exist(uint32_t port)
{
  int32_t v2; // r4
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  v2 = pthread_mutex_lock(&api_mutex);
  if ( v2 )
  {
    v2 = -1;
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
    return v2;
  }

  snprintf(tmp42, 64u, "/sys/class/gpio/gpio%d", port);
  if ( access(tmp42, 0) )
  {
    pthread_mutex_unlock(&api_mutex);
    return v2;
  }

  pthread_mutex_unlock(&api_mutex);
  return 1;
}
