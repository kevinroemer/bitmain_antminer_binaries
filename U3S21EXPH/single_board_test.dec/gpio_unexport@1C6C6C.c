int32_t __fastcall gpio_unexport(uint32_t port)
{
  int32_t v1; // r4
  int v2; // r6
  size_t v3; // r0
  int8_t buffer[64]; // [sp+8h] [bp-840h] BYREF
  char tmp42[2048]; // [sp+48h] [bp-800h] BYREF

  if ( sub_4B294(&api_mutex) )
  {
    v1 = -1;
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
    return v1;
  }

  v1 = 0;
  sub_4B58C(buffer, 64u, "/sys/class/gpio/gpio%d");
  if ( !access(buffer, 0) )
  {
    v2 = open("/sys/class/gpio/unexport", 1);
    if ( v2 < 0 )
    {
      strcpy(tmp42, "Failed to open unexport for writing!\n");
      applog(0, tmp42, 0);
      v1 = -2;
      pthread_mutex_unlock(&api_mutex);
    }
    else
    {
      v3 = sub_4B58C(buffer, 64u, "%d");
      if ( write(v2, buffer, v3) < 0 )
      {
        sub_4B58C(tmp42, 2048u, "Failed to unexport gpio %d!");
        v1 = -2;
        applog(0, tmp42, 0);
      }

      sub_4B3EC(v2);
      pthread_mutex_unlock(&api_mutex);
    }

    return v1;
  }

  sub_4B58C(tmp42, 2048u, "port %d already unexported, ret = %d\n");
  applog(1, tmp42, 0);
  perror("access error");
  pthread_mutex_unlock(&api_mutex);
  return 0;
}
