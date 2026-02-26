int32_t __fastcall gpio_export(uint32_t port)
{
  int32_t v2; // r4
  int v3; // r6
  size_t v4; // r0
  int8_t buffer[64]; // [sp+0h] [bp-840h] BYREF
  char tmp42[2048]; // [sp+40h] [bp-800h] BYREF

  if ( pthread_mutex_lock(&api_mutex) )
  {
    v2 = -1;
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    v2 = 0;
    snprintf(buffer, 64u, "/sys/class/gpio/gpio%d", port);
    if ( access(buffer, 0) )
    {
      v3 = open("/sys/class/gpio/export", 1);
      if ( v3 < 0 )
      {
        strcpy(tmp42, "Failed to open export for writing!\n");
        v2 = -2;
        applog(0, tmp42, 0);
        pthread_mutex_unlock(&api_mutex);
        return v2;
      }

      v4 = snprintf(buffer, 64u, "%d", port);
      if ( write(v3, buffer, v4) < 0 )
      {
        snprintf(tmp42, 2048u, "Failed to export gpio %d!", port);
        v2 = -3;
        applog(0, tmp42, 0);
        close(v3);
        pthread_mutex_unlock(&api_mutex);
        return v2;
      }

      close(v3);
    }

    pthread_mutex_unlock(&api_mutex);
  }

  return v2;
}
