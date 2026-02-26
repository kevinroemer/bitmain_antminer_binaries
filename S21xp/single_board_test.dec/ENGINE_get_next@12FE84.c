int __fastcall ENGINE_get_next(int a1)
{
  int v2; // r7
  unsigned int v3; // r3
  unsigned int *v4; // r2
  unsigned int i; // r1
  unsigned int v6; // r0
  bool v7; // zf
  unsigned int v8; // lr

  if ( a1 )
  {
    CRYPTO_THREAD_write_lock(global_engine_lock);
    v2 = *(_DWORD *)(a1 + 96);
    if ( v2 )
    {
      __dmb(11u);
      v3 = *(_DWORD *)(v2 + 80);
      __dmb(11u);
      v4 = (unsigned int *)(v2 + 80);
      for ( i = v3; ; i = v3 )
      {
        v6 = v3 + 1;
        __dmb(11u);
        do
        {
          v3 = __ldrex(v4);
          v7 = v3 == i;
          if ( v3 != i )
          {
            break;
          }

          v8 = __strex(v6, v4);
          v7 = v8 == 0;
        }
        while ( v8 );

        __dmb(11u);
        if ( v7 )
        {
          break;
        }
      }
    }

    CRYPTO_THREAD_unlock(global_engine_lock);
    ENGINE_free(a1);
    return v2;
  }
  else
  {
    ERR_put_error(38, 115, 67, "crypto/engine/eng_list.c", 258);
    return 0;
  }
}
