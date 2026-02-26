int __fastcall ENGINE_add(int a1)
{
  int v2; // r6
  const char *v3; // r7
  int v4; // r0
  bool v5; // zf
  int v6; // r3
  int v7; // r2
  int v8; // r6
  unsigned int v10; // r3
  unsigned int *v11; // r2
  unsigned int i; // r1
  unsigned int v13; // r0
  bool v14; // zf
  unsigned int v15; // r7

  if ( a1 )
  {
    if ( *(_DWORD *)a1 && *(_DWORD *)(a1 + 4) )
    {
      CRYPTO_THREAD_write_lock(global_engine_lock);
      v2 = engine_list_head;
      if ( engine_list_head )
      {
        v3 = *(const char **)a1;
        do
        {
          v4 = strcmp(*(const char **)v2, v3);
          v2 = *(_DWORD *)(v2 + 96);
          v5 = v2 == 0;
          if ( v2 )
          {
            v5 = v4 == 0;
          }
        }
        while ( !v5 );

        if ( !v4 )
        {
          ERR_put_error(38, 120, 103, "crypto/engine/eng_list.c", 69);
          goto LABEL_x30002;
        }

        v6 = engine_list_tail;
        if ( !engine_list_tail || *(_DWORD *)(engine_list_tail + 96) )
        {
          v7 = 87;

LABEL_x2FFF6:
          ERR_put_error(38, 120, 110, "crypto/engine/eng_list.c", v7);

LABEL_x30002:
          v8 = 0;
          ERR_put_error(38, 105, 110, "crypto/engine/eng_list.c", 308);

LABEL_x30018:
          CRYPTO_THREAD_unlock(global_engine_lock);
          return v8;
        }

        *(_DWORD *)(engine_list_tail + 96) = a1;
        *(_DWORD *)(a1 + 92) = v6;
      }
      else
      {
        if ( engine_list_tail )
        {
          v7 = 75;
          goto LABEL_x2FFF6;
        }

        *(_DWORD *)(a1 + 92) = 0;
        engine_list_head = a1;
        engine_cleanup_add_last((int)engine_list_cleanup);
      }

      __dmb(11u);
      v10 = *(_DWORD *)(a1 + 80);
      __dmb(11u);
      v11 = (unsigned int *)(a1 + 80);
      for ( i = v10; ; i = v10 )
      {
        v13 = v10 + 1;
        __dmb(11u);
        do
        {
          v10 = __ldrex(v11);
          v14 = v10 == i;
          if ( v10 != i )
          {
            break;
          }

          v15 = __strex(v13, v11);
          v14 = v15 == 0;
        }
        while ( v15 );

        __dmb(11u);
        if ( v14 )
        {
          break;
        }
      }

      v8 = 1;
      *(_DWORD *)(a1 + 96) = 0;
      engine_list_tail = a1;
      goto LABEL_x30018;
    }

    ERR_put_error(38, 105, 108, "crypto/engine/eng_list.c", 303);
    return 0;
  }
  else
  {
    ERR_put_error(38, 105, 67, "crypto/engine/eng_list.c", 299);
    return 0;
  }
}
