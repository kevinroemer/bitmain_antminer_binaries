int32_t __fastcall gpio_unexport(uint32_t port)
{
  int32_t v2; // r4
  int v3; // r0
  int v4; // r6
  size_t v5; // r0
  int8_t buffer[64]; // [sp+8h] [bp-840h] BYREF
  char tmp42[2048]; // [sp+48h] [bp-800h] BYREF

  v2 = pthread_mutex_lock(&api_mutex);
  if ( v2 )
  {
    v2 = -1;
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
    return v2;
  }

  snprintf(buffer, 64u, "/sys/class/gpio/gpio%d", port);
  v3 = access(buffer, 0);
  if ( !v3 )
  {
    v4 = open("/sys/class/gpio/unexport", 1);
    if ( v4 < 0 )
    {
      strcpy(tmp42, "Failed to open unexport for writing!\n");
      applog(0, tmp42, 0);
      v2 = -2;
      pthread_mutex_unlock(&api_mutex);
    }
    else
    {
      v5 = snprintf(buffer, 64u, "%d", port);
      if ( write(v4, buffer, v5) < 0 )
      {
        snprintf(tmp42, 2048u, "Failed to unexport gpio %d!", port);
        v2 = -2;
        applog(0, tmp42, 0);
      }

      close(v4);
      pthread_mutex_unlock(&api_mutex);
    }

    return v2;
  }

  snprintf(tmp42, 2048u, "port %d already unexported, ret = %d\n", port, v3);
  applog(1, tmp42, 0);
  perror("access error");
  pthread_mutex_unlock(&api_mutex);
  return 0;
}
