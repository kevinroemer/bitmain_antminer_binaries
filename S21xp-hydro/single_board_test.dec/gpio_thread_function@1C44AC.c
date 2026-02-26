void *__fastcall gpio_thread_function(void *args)
{
  clib_iterator *v1; // r4
  void (*replace_value)(clib_iterator *, void *, size_t); // r3
  _DWORD ***pCurrentElement; // r6
  int v4; // r5
  uint32_t v5; // r6
  uint8_t val; // [sp+Fh] [bp-Dh] BYREF
  gpio_callback_t new_val; // [sp+10h] [bp-Ch] BYREF

  prctl(15, "gpio", 0);
  while ( gpio_thread )
  {
    if ( !pthread_mutex_lock(&gpio_ctrl_map.ctrl_mutex) )
    {
      v1 = new_iterator_c_map(gpio_ctrl_map.gpio_callback_map);
      if ( ((int (*)(void))v1->get_next)() )
      {
        while ( 1 )
        {
          pCurrentElement = (_DWORD ***)v1->pCurrentElement;
          v4 = ((int (*)(void))v1->get_value)();
          v5 = **pCurrentElement[4];
          val = 0;
          if ( gpio_read(v5, &val) )
          {
            break;
          }

          if ( *(_DWORD *)(v4 + 4) != val )
          {
            (*(void (__fastcall **)(uint32_t, _DWORD))v4)(v5, val);
            replace_value = v1->replace_value;
            new_val.function = *(bitmain_gpio_callback *)v4;
            new_val.last = val;
            replace_value(v1, &new_val, 8);
          }

          free((void *)v4);
          if ( !(int)v1->get_next(v1) )
          {
            goto LABEL_x568;
          }
        }

        free((void *)v4);
      }

LABEL_x568:
      delete_iterator_c_map(v1);
      pthread_mutex_unlock(&gpio_ctrl_map.ctrl_mutex);
    }

    usleep((__useconds_t)"E_free");
  }

  return nullptr;
}
