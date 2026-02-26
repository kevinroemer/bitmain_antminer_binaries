int32_t __fastcall gpio_unreg_callback(uint32_t port, bitmain_gpio_callback function)
{
  int32_t v2; // r6
  uint32_t porta; // [sp+4h] [bp-804h] BYREF
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  porta = port;
  if ( function )
  {
    v2 = pthread_mutex_lock(&gpio_ctrl_map.ctrl_mutex);
    if ( v2 )
    {
      v2 = -1;
      strcpy(tmp42, "fail to lock gpio ctrl mutex\n");
      applog(0, tmp42, 0);
    }
    else
    {
      if ( exists_c_map(gpio_ctrl_map.gpio_callback_map, &porta) == 1 )
      {
        remove_c_map(gpio_ctrl_map.gpio_callback_map, &porta);
      }
      else
      {
        strcpy(tmp42, "callback function not registered before\n");
        applog(1, tmp42, 0);
      }

      pthread_mutex_unlock(&gpio_ctrl_map.ctrl_mutex);
    }
  }
  else
  {
    v2 = -1;
    strcpy(tmp42, "bad param\n");
    applog(0, tmp42, 0);
  }

  return v2;
}
