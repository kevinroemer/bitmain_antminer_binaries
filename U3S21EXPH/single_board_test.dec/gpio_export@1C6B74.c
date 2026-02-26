int32_t __fastcall gpio_export(uint32_t port)
{
  int32_t v1; // r4
  int v2; // r6
  size_t v3; // r0
  int8_t buffer[64]; // [sp+0h] [bp-840h] BYREF
  char tmp42[2048]; // [sp+40h] [bp-800h] BYREF

  if ( sub_4B294(&api_mutex) )
  {
    v1 = -1;
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    v1 = 0;
    sub_4B58C(buffer, 64u, "/sys/class/gpio/gpio%d");
    if ( access(buffer, 0) )
    {
      v2 = open("/sys/class/gpio/export", 1);
      if ( v2 < 0 )
      {
        strcpy(tmp42, "Failed to open export for writing!\n");
        v1 = -2;
        applog(0, tmp42, 0);
        pthread_mutex_unlock(&api_mutex);
        return v1;
      }

      v3 = sub_4B58C(buffer, 64u, "%d");
      if ( write(v2, buffer, v3) < 0 )
      {
        sub_4B58C(tmp42, 2048u, "Failed to export gpio %d!");
        v1 = -3;
        applog(0, tmp42, 0);
        sub_4B3EC(v2);
        pthread_mutex_unlock(&api_mutex);
        return v1;
      }

      sub_4B3EC(v2);
    }

    pthread_mutex_unlock(&api_mutex);
  }

  return v1;
}
