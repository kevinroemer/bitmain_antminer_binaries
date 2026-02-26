int32_t __fastcall i2c_select(int32_t ctx, uint32_t master_index)
{
  int32_t v4; // r6
  clib_iterator *v5; // r4
  _DWORD *v6; // r5
  void (*replace_value)(clib_iterator *, void *, size_t); // r3
  int v8; // r2
  char tmp42[2048]; // [sp+0h] [bp-804h] BYREF

  if ( pthread_mutex_lock(&i2c_mutex) )
  {
    v4 = -4;
    strcpy(tmp42, "failed to i2c lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    v4 = 0;
    v5 = new_iterator_c_map(i2c_ctx_map);
    if ( ((int (*)(void))v5->get_next)() )
    {
      while ( ***((_DWORD ***)v5->pCurrentElement + 4) != ctx )
      {
        if ( !(int)v5->get_next(v5) )
        {
          goto LABEL_x6842;
        }
      }

      v6 = (_DWORD *)((int (*)(void))v5->get_value)();
      replace_value = v5->replace_value;
      v8 = v6[1];
      *(_DWORD *)tmp42 = master_index;
      *(_DWORD *)&tmp42[4] = v8;
      replace_value(v5, tmp42, 8);
      free(v6);
    }

LABEL_x6842:
    delete_iterator_c_map(v5);
    pthread_mutex_unlock(&i2c_mutex);
  }

  return v4;
}
