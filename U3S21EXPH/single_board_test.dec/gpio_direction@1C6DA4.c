int32_t __fastcall gpio_direction(uint32_t port, bitmain_gpio_direction_e direction)
{
  int32_t v3; // r4
  int v4; // r0
  int v5; // r7
  int8_t path[64]; // [sp+8h] [bp-844h] BYREF
  char tmp42[2052]; // [sp+48h] [bp-804h] BYREF

  if ( sub_4B294(&api_mutex) )
  {
    v3 = -1;
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
    return v3;
  }

  v3 = 0;
  sub_4B58C(path, 64u, "/sys/class/gpio/gpio%d/direction");
  v4 = open(path, 1);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_4B58C(tmp42, 2048u, "Failed to open gpio %d direction for writing!\n");
    v3 = -2;
    applog(0, tmp42, 0);
    pthread_mutex_unlock(&api_mutex);
    return v3;
  }

  if ( direction == DIRECTION_IN )
  {
    if ( write(v4, dir_str_7071, 2u) >= 0 )
    {
      goto LABEL_xDE6;
    }

LABEL_xE0C:
    v3 = -3;
    sub_4B58C(tmp42, 2048u, "Failed to set gpio %d direction %s !\n");
    applog(0, tmp42, 0);
    sub_4B3EC(v5);
    pthread_mutex_unlock(&api_mutex);
    return v3;
  }

  if ( write(v4, &dir_str_7071[3], 3u) < 0 )
  {
    goto LABEL_xE0C;
  }

LABEL_xDE6:
  sub_4B3EC(v5);
  pthread_mutex_unlock(&api_mutex);
  return v3;
}
