int32_t __fastcall is_gpio_exist(uint32_t port)
{
  int32_t v1; // r4
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( sub_4B294(&api_mutex) )
  {
    v1 = -1;
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
    return v1;
  }

  v1 = 0;
  sub_4B58C(tmp42, 64u, "/sys/class/gpio/gpio%d");
  if ( access(tmp42, 0) )
  {
    pthread_mutex_unlock(&api_mutex);
    return v1;
  }

  pthread_mutex_unlock(&api_mutex);
  return 1;
}
