int32_t __fastcall gpio_read(uint32_t port, uint8_t *val)
{
  int32_t v4; // r4
  int v5; // r0
  int v6; // r5
  int8_t value[4]; // [sp+4h] [bp-848h] BYREF
  int8_t path[64]; // [sp+8h] [bp-844h] BYREF
  char tmp42[2052]; // [sp+48h] [bp-804h] BYREF

  *(_DWORD *)value = 0;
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
    v5 = open(path, 2048);
    v6 = v5;
    if ( v5 < 0 )
    {
      snprintf(tmp42, 2048u, "Failed to open gpio %d value for reading!\n", port);
      v4 = -2;
      applog(0, tmp42, 0);
      pthread_mutex_unlock(&api_mutex);
    }

    else if ( read(v5, value, 4u) < 0 )
    {
      strcpy(tmp42, "Failed to read value!\n");
      v4 = -3;
      applog(0, tmp42, 0);
      close(v6);
      pthread_mutex_unlock(&api_mutex);
    }
    else
    {
      close(v6);
      pthread_mutex_unlock(&api_mutex);
      *val = strtol(value, nullptr, 10);
    }
  }

  return v4;
}
