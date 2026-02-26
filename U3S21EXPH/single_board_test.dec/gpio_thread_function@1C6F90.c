void *__fastcall gpio_thread_function(void *args)
{
  clib_iterator *v1; // r4
  int v2; // r0
  void (*replace_value)(clib_iterator *, void *, size_t); // r3
  _DWORD ***pCurrentElement; // r6
  int v5; // r5
  uint32_t v6; // r6
  uint8_t val; // [sp+Fh] [bp-Dh] BYREF
  gpio_callback_t new_val; // [sp+10h] [bp-Ch] BYREF

  sub_4B538(15);
  while ( gpio_thread )
  {
    if ( !sub_4B294(&gpio_ctrl_map.ctrl_mutex) )
    {
      v1 = new_iterator_c_map(gpio_ctrl_map.gpio_callback_map);
      v2 = (int)v1->get_next(v1);
      if ( v2 )
      {
        while ( 1 )
        {
          pCurrentElement = (_DWORD ***)v1->pCurrentElement;
          v5 = (int)v1->get_value((void *)v2);
          v6 = **pCurrentElement[4];
          val = 0;
          if ( gpio_read(v6, &val) )
          {
            break;
          }

          if ( *(_DWORD *)(v5 + 4) != val )
          {
            (*(void (__fastcall **)(uint32_t, _DWORD))v5)(v6, val);
            replace_value = v1->replace_value;
            new_val.function = *(bitmain_gpio_callback *)v5;
            new_val.last = val;
            replace_value(v1, &new_val, 8);
          }

          free((void *)v5);
          v2 = (int)v1->get_next(v1);
          if ( !v2 )
          {
            goto LABEL_x704C;
          }
        }

        free((void *)v5);
      }

LABEL_x704C:
      delete_iterator_c_map(v1);
      pthread_mutex_unlock(&gpio_ctrl_map.ctrl_mutex);
    }

    usleep((__useconds_t)"_nist_prime_384");
  }

  return nullptr;
}
