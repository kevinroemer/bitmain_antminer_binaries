int32_t __fastcall gpio_write(uint32_t port, uint8_t val)
{
  int v3; // r6
  int32_t v4; // r4
  int v5; // r0
  int v6; // r5
  const int8_t *v7; // r1
  int8_t path[64]; // [sp+0h] [bp-844h] BYREF
  char tmp42[2052]; // [sp+40h] [bp-804h] BYREF

  v3 = val;
  if ( pthread_mutex_lock(&api_mutex) )
  {
    v4 = -1;
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    v4 = 0;
    snprintf(path, 64u, "/sys/class/gpio/gpio%d/value", port);
    v5 = open(path, 2049);
    v6 = v5;
    if ( v5 < 0 )
    {
      strcpy(tmp42, "Failed to open gpio value for writing!\n");
      v4 = -2;
      applog(0, tmp42, 0);
      pthread_mutex_unlock(&api_mutex);
    }
    else
    {
      v7 = "01";
      if ( v3 )
      {
        v7 = "1";
      }

      if ( write(v5, v7, 1u) < 0 )
      {
        strcpy(tmp42, "Failed to write value!\n");
        v4 = -3;
        applog(0, tmp42, 0);
      }

      close(v6);
      pthread_mutex_unlock(&api_mutex);
    }
  }

  return v4;
}
