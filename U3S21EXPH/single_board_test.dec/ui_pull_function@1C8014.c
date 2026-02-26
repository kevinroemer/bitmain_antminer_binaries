void *__fastcall ui_pull_function(void *args)
{
  clib_iterator *v1; // r5
  int i; // r0
  uint32_t v3; // r2
  uint32_t v4; // r0
  uint32_t v5; // r3
  int v6; // r0
  uint32_t v7; // r3
  uint32_t *v8; // r4
  filker_interval_t new_value; // [sp+Ch] [bp-Ch] BYREF

  sub_4B538(15);
  while ( ui_pull_thread )
  {
    while ( sub_4B294(&ui_api_mutex) )
    {
      usleep((__useconds_t)"_nist_prime_384");
      if ( !ui_pull_thread )
      {
        return nullptr;
      }
    }

    v1 = new_iterator_c_map(ui_flicker_map);
    for ( i = (int)v1->get_next(v1); i; i = (int)v1->get_next(v1) )
    {
      v6 = (int)v1->get_value((void *)i);
      v7 = *(_DWORD *)(v6 + 4);
      v8 = (uint32_t *)v6;
      if ( v7 )
      {
        v3 = *(_DWORD *)v6;
        v4 = *(_DWORD *)(v6 + 8);
      }
      else
      {
        gpio_write(***((_DWORD ***)v1->pCurrentElement + 4), *(_BYTE *)(v6 + 8));
        v7 = *v8;
        v4 = v8[2] != 1;
        v3 = *v8;
        v8[2] = v4;
      }

      v5 = v7 - 200;
      new_value.interval = v3;
      v8[1] = v5;
      new_value.timeout = v5;
      new_value.next_val = v4;
      ((void (__fastcall *)(clib_iterator *, filker_interval_t *))v1->replace_value)(v1, &new_value);
      free(v8);
    }

    delete_iterator_c_map(v1);
    pthread_mutex_unlock(&ui_api_mutex);
    usleep((__useconds_t)"_nist_prime_384");
  }

  return nullptr;
}
