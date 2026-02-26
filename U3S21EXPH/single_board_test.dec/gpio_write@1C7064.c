int32_t __fastcall gpio_write(uint32_t port, uint8_t val)
{
  int v2; // r6
  int32_t v3; // r4
  int v4; // r0
  int v5; // r5
  const int8_t *v6; // r1
  int8_t path[64]; // [sp+0h] [bp-844h] BYREF
  char tmp42[2052]; // [sp+40h] [bp-804h] BYREF

  v2 = val;
  if ( sub_4B294(&api_mutex) )
  {
    v3 = -1;
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    v3 = 0;
    sub_4B58C(path, 64u, "/sys/class/gpio/gpio%d/value");
    v4 = open(path, 2049);
    v5 = v4;
    if ( v4 < 0 )
    {
      strcpy(tmp42, "Failed to open gpio value for writing!\n");
      v3 = -2;
      applog(0, tmp42, 0);
      pthread_mutex_unlock(&api_mutex);
    }
    else
    {
      v6 = "01";
      if ( v2 )
      {
        v6 = "1";
      }

      if ( write(v4, v6, 1u) < 0 )
      {
        strcpy(tmp42, "Failed to write value!\n");
        v3 = -3;
        applog(0, tmp42, 0);
      }

      sub_4B3EC(v5);
      pthread_mutex_unlock(&api_mutex);
    }
  }

  return v3;
}
