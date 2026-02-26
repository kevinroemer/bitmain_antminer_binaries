int32_t __fastcall gpio_direction(uint32_t port, bitmain_gpio_direction_e direction)
{
  int32_t v4; // r4
  int v5; // r0
  int v6; // r7
  const char *v8; // [sp+0h] [bp-84Ch]
  int8_t path[64]; // [sp+8h] [bp-844h] BYREF
  char tmp42[2052]; // [sp+48h] [bp-804h] BYREF

  v4 = pthread_mutex_lock(&api_mutex);
  if ( v4 )
  {
    v4 = -1;
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
    return v4;
  }

  snprintf(path, 64u, "/sys/class/gpio/gpio%d/direction", port);
  v5 = open(path, 1);
  v6 = v5;
  if ( v5 < 0 )
  {
    snprintf(tmp42, 2048u, "Failed to open gpio %d direction for writing!\n", port);
    v4 = -2;
    applog(0, tmp42, 0);
    pthread_mutex_unlock(&api_mutex);
    return v4;
  }

  if ( direction == DIRECTION_IN )
  {
    if ( write(v5, dir_str_6983, 2u) >= 0 )
    {
      goto LABEL_x922;
    }

LABEL_x948:
    v8 = &dir_str_6983[v4];
    v4 = -3;
    snprintf(tmp42, 2048u, "Failed to set gpio %d direction %s !\n", port, v8);
    applog(0, tmp42, 0);
    close(v6);
    pthread_mutex_unlock(&api_mutex);
    return v4;
  }

  if ( write(v5, &dir_str_6983[3], 3u) < 0 )
  {
    v4 = 3;
    goto LABEL_x948;
  }

LABEL_x922:
  close(v6);
  pthread_mutex_unlock(&api_mutex);
  return v4;
}
