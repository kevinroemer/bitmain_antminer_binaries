int32_t __fastcall gpio_reg_callback(uint32_t port, bitmain_gpio_callback function)
{
  int32_t v3; // r5
  uint32_t porta; // [sp+Ch] [bp-808h] BYREF
  pthread_attr_t tmp42; // [sp+10h] [bp-804h] BYREF

  porta = port;
  if ( function )
  {
    if ( !gpio_inited )
    {
      pthread_mutex_init(&gpio_ctrl_map.ctrl_mutex, nullptr);
      gpio_ctrl_map.gpio_callback_map = new_c_map(gpio_compare_e, nullptr, nullptr);
      pthread_mutex_init(&api_mutex, nullptr);
      gpio_thread = 1;
      pthread_attr_init(&tmp42);
      pthread_attr_setstacksize(&tmp42, 2097152u);
      pthread_create(&thread, &tmp42, gpio_thread_function, nullptr);
      gpio_inited = 1;
    }

    v3 = pthread_mutex_lock(&gpio_ctrl_map.ctrl_mutex);
    if ( v3 )
    {
      v3 = -1;
      strcpy(tmp42.__size, "fail to lock gpio ctrl mutex\n");
      applog(0, tmp42.__size, 0);
    }
    else
    {
      if ( !exists_c_map(gpio_ctrl_map.gpio_callback_map, &porta) )
      {
        tmp42.__align = (int)function;
        *(&tmp42.__align + 1) = -1;
        insert_c_map(gpio_ctrl_map.gpio_callback_map, &porta, 4u, &tmp42, 8u);
      }

      pthread_mutex_unlock(&gpio_ctrl_map.ctrl_mutex);
    }
  }
  else
  {
    v3 = -1;
    strcpy(tmp42.__size, "bad param\n");
    applog(0, tmp42.__size, 0);
  }

  return v3;
}
