int32_t __fastcall gpio_read(uint32_t port, uint8_t *val)
{
  int32_t v3; // r4
  int v4; // r0
  int v5; // r5
  int8_t value[4]; // [sp+4h] [bp-848h] BYREF
  int8_t path[64]; // [sp+8h] [bp-844h] BYREF
  char tmp42[2052]; // [sp+48h] [bp-804h] BYREF

  *(_DWORD *)value = 0;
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
    v4 = open(path, 2048);
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_4B58C(tmp42, 2048u, "Failed to open gpio %d value for reading!\n");
      v3 = -2;
      applog(0, tmp42, 0);
      pthread_mutex_unlock(&api_mutex);
    }

    else if ( read(v4, value, 4u) < 0 )
    {
      strcpy(tmp42, "Failed to read value!\n");
      v3 = -3;
      applog(0, tmp42, 0);
      sub_4B3EC(v5);
      pthread_mutex_unlock(&api_mutex);
    }
    else
    {
      sub_4B3EC(v5);
      pthread_mutex_unlock(&api_mutex);
      *val = sub_4B350(value, nullptr, 10);
    }
  }

  return v3;
}
