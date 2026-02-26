int32_t __fastcall i2c_ioctl(int32_t ctx, uint16_t cmd, uint32_t arg)
{
  int v4; // r7
  int32_t v6; // r6
  clib_iterator *v7; // r4
  int *v9; // r0
  int *v10; // r5
  int v11; // r0
  void (*replace_value)(clib_iterator *, void *, size_t); // r3
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  v4 = cmd;
  v6 = pthread_mutex_lock(&i2c_mutex);
  if ( v6 )
  {
    v6 = -4;
    strcpy(tmp42, "failed to i2c lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    v7 = new_iterator_c_map(i2c_ctx_map);
    if ( ((int (*)(void))v7->get_next)() )
    {
      if ( ctx == ***((_DWORD ***)v7->pCurrentElement + 4) )
      {
LABEL_xE04:
        v9 = (int *)((int (*)(void))v7->get_value)();
        v10 = v9;
        if ( v4 == 1795 )
        {
          v11 = *v9;
          replace_value = v7->replace_value;
          *(_DWORD *)&tmp42[4] = arg;
          *(_DWORD *)tmp42 = v11;
          replace_value(v7, tmp42, 8);
          free(v10);
        }
      }
      else
      {
        while ( v7->get_next(v7) )
        {
          if ( ***((_DWORD ***)v7->pCurrentElement + 4) == ctx )
          {
            goto LABEL_xE04;
          }
        }
      }
    }

    delete_iterator_c_map(v7);
    pthread_mutex_unlock(&i2c_mutex);
  }

  return v6;
}
