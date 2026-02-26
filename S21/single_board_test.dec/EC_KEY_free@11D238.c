int __fastcall EC_KEY_free(int result)
{
  unsigned int *v1; // r2
  unsigned int v2; // r3
  int v3; // r3
  int v4; // r4
  void (*v5)(void); // r3
  int v6; // r3
  void (__fastcall *v7)(int); // r3

  if ( result )
  {
    v1 = (unsigned int *)(result + 32);
    do
    {
      v2 = __ldrex(v1);
    }
    while ( __strex(v2 - 1, v1) );

    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 > 0 )
      {
        return result;
      }
    }
    else
    {
      __dmb(11u);
    }

    v4 = result;
    if ( *(_DWORD *)result )
    {
      v5 = *(void (**)(void))(*(_DWORD *)result + 12);
      if ( v5 )
      {
        v5();
      }
    }

    ENGINE_finish(*(_DWORD *)(v4 + 4));
    v6 = *(_DWORD *)(v4 + 12);
    if ( v6 )
    {
      v7 = *(void (__fastcall **)(int))(*(_DWORD *)v6 + 192);
      if ( v7 )
      {
        v7(v4);
      }
    }

    CRYPTO_free_ex_data(8, v4, v4 + 40);
    CRYPTO_THREAD_lock_free(*(_DWORD *)(v4 + 44));
    EC_GROUP_free(*(_DWORD *)(v4 + 12));
    EC_POINT_free(*(_DWORD *)(v4 + 16));
    BN_clear_free(*(int **)(v4 + 20));
    return CRYPTO_clear_free(v4, 48, (size_t)"crypto/ec/ec_key.c");
  }

  return result;
}
