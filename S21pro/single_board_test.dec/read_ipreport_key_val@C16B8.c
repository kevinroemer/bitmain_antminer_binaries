int32_t read_ipreport_key_val()
{
  uint32_t v0; // r0
  int v1; // r4
  uint8_t tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  if ( pthread_mutex_lock(&ui_api_mutex) )
  {
    strcpy((char *)tmp42, "failed to api lock\n");
    applog(0, (const char *)tmp42, 0);
    return -1;
  }
  else
  {
    v0 = hal_key_ipreport_addr();
    gpio_read(v0, tmp42);
    v1 = tmp42[0];
    if ( tmp42[0] )
    {
      v1 = 1;
    }

    pthread_mutex_unlock(&ui_api_mutex);
    return v1;
  }
}
