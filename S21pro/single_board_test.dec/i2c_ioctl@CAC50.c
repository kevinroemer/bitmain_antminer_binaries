int32_t __fastcall i2c_ioctl(int32_t ctx, uint16_t cmd, uint32_t arg)
{
  int v4; // r7
  int32_t v6; // r6
  clib_iterator *v7; // r4
  int *v8; // r0
  int *v9; // r5
  int v11; // r0
  void (*replace_value)(clib_iterator *, void *, size_t); // r3
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  v4 = cmd;
  if ( pthread_mutex_lock(&i2c_mutex) )
  {
    v6 = -4;
    strcpy(tmp42, "failed to i2c lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    v6 = 0;
    v7 = new_iterator_c_map(i2c_ctx_map);
    if ( ((int (*)(void))v7->get_next)() )
    {
      while ( ***((_DWORD ***)v7->pCurrentElement + 4) != ctx )
      {
        if ( !(int)v7->get_next(v7) )
        {
          goto LABEL_xCA6;
        }
      }

      v8 = (int *)((int (*)(void))v7->get_value)();
      v9 = v8;
      if ( v4 == 1795 )
      {
        v11 = *v8;
        replace_value = v7->replace_value;
        *(_DWORD *)&tmp42[4] = arg;
        *(_DWORD *)tmp42 = v11;
        replace_value(v7, tmp42, 8);
        free(v9);
      }
    }

LABEL_xCA6:
    delete_iterator_c_map(v7);
    pthread_mutex_unlock(&i2c_mutex);
  }

  return v6;
}
