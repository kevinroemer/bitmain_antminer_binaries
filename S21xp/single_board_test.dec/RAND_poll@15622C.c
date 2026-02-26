bool RAND_poll()
{
  _UNKNOWN **rand_method; // r0
  _UNKNOWN **v1; // r4
  int v2; // r0
  _DWORD *v3; // r5
  int (__fastcall *v4)(int, int); // r4
  int v6; // r6
  int v7; // r7
  int v8; // r4
  int *v9; // r0
  int *v10; // r5
  int v11; // r4

  rand_method = (_UNKNOWN **)RAND_get_rand_method();
  if ( !rand_method )
  {
    return 0;
  }

  v1 = rand_method;
  if ( rand_method == RAND_OpenSSL() )
  {
    v9 = (int *)RAND_DRBG_get0_master();
    v10 = v9;
    if ( v9 )
    {
      rand_drbg_lock(v9);
      v11 = rand_drbg_restart(v10, 0, 0, 0);
      rand_drbg_unlock(v10);
      return v11;
    }

    return 0;
  }

  v2 = rand_pool_new(256, 1, (void *)32, 12288u);
  v3 = (_DWORD *)v2;
  if ( !v2 )
  {
    return 0;
  }

  if ( !rand_pool_acquire_entropy(v2) )
  {
    v4 = nullptr;

LABEL_x25A:
    rand_pool_free(v3);
    return (bool)v4;
  }

  v4 = (int (__fastcall *)(int, int))v1[3];
  if ( !v4 )
  {
    goto LABEL_x25A;
  }

  v6 = rand_pool_buffer((int)v3);
  v7 = rand_pool_length((int)v3);
  rand_pool_entropy((int)v3);
  v8 = v4(v6, v7);
  rand_pool_free(v3);
  return v8 != 0;
}
