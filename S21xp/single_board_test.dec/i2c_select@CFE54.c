int32_t __fastcall i2c_select(int32_t ctx, uint32_t master_index)
{
  int32_t v4; // r6
  clib_iterator *v5; // r4
  _DWORD *v7; // r5
  void (*replace_value)(clib_iterator *, void *, size_t); // r3
  int v9; // r2
  char tmp42[2048]; // [sp+0h] [bp-804h] BYREF

  v4 = pthread_mutex_lock(&i2c_mutex);
  if ( v4 )
  {
    v4 = -4;
    strcpy(tmp42, "failed to i2c lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    v5 = new_iterator_c_map(i2c_ctx_map);
    if ( ((int (*)(void))v5->get_next)() )
    {
      if ( ctx == ***((_DWORD ***)v5->pCurrentElement + 4) )
      {
LABEL_xEBA:
        v7 = (_DWORD *)((int (*)(void))v5->get_value)();
        replace_value = v5->replace_value;
        v9 = v7[1];
        *(_DWORD *)tmp42 = master_index;
        *(_DWORD *)&tmp42[4] = v9;
        replace_value(v5, tmp42, 8);
        free(v7);
      }
      else
      {
        while ( v5->get_next(v5) )
        {
          if ( ***((_DWORD ***)v5->pCurrentElement + 4) == ctx )
          {
            goto LABEL_xEBA;
          }
        }
      }
    }

    delete_iterator_c_map(v5);
    pthread_mutex_unlock(&i2c_mutex);
  }

  return v4;
}
