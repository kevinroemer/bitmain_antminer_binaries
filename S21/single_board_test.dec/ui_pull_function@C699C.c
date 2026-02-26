void *__fastcall ui_pull_function(void *args)
{
  clib_iterator *v1; // r5
  uint32_t v2; // r2
  uint32_t v3; // r0
  uint32_t v4; // r3
  int v5; // r0
  uint32_t v6; // r3
  uint32_t *v7; // r4
  filker_interval_t new_value; // [sp+Ch] [bp-Ch] BYREF

  prctl(15, "ui", 0);
  while ( ui_pull_thread )
  {
    while ( pthread_mutex_lock(&ui_api_mutex) )
    {
      usleep((__useconds_t)&loc_30D40);
      if ( !ui_pull_thread )
      {
        return nullptr;
      }
    }

    v1 = new_iterator_c_map(ui_flicker_map);
    if ( ((int (*)(void))v1->get_next)() )
    {
      do
      {
        v5 = ((int (*)(void))v1->get_value)();
        v6 = *(_DWORD *)(v5 + 4);
        v7 = (uint32_t *)v5;
        if ( v6 )
        {
          v2 = *(_DWORD *)v5;
          v3 = *(_DWORD *)(v5 + 8);
        }
        else
        {
          gpio_write(***((_DWORD ***)v1->pCurrentElement + 4), *(_BYTE *)(v5 + 8));
          v6 = *v7;
          v3 = v7[2] != 1;
          v2 = *v7;
          v7[2] = v3;
        }

        v4 = v6 - 200;
        new_value.interval = v2;
        v7[1] = v4;
        new_value.timeout = v4;
        new_value.next_val = v3;
        ((void (__fastcall *)(clib_iterator *, filker_interval_t *))v1->replace_value)(v1, &new_value);
        free(v7);
      }
      while ( v1->get_next(v1) );
    }

    delete_iterator_c_map(v1);
    pthread_mutex_unlock(&ui_api_mutex);
    usleep((__useconds_t)&loc_30D40);
  }

  return nullptr;
}
