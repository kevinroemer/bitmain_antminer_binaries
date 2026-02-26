int __fastcall engine_table_register(int **a1, int a2, _DWORD *a3, _DWORD *a4, int a5, int a6)
{
  int v10; // r5
  int v11; // r0
  int v12; // r11
  int (*v13)(void); // r2
  int v14; // r0
  int v15; // r4
  _DWORD *v16; // r0
  _DWORD *v17; // r10
  void **v18; // r0
  int v20; // r0
  _DWORD v21[5]; // [sp+10h] [bp-14h] BYREF

  CRYPTO_THREAD_write_lock((pthread_rwlock_t *)global_engine_lock);
  if ( !*a1 )
  {
    v20 = OPENSSL_LH_new(
            (unsigned __int8 *(__fastcall *)(unsigned __int8 *))engine_pile_hash,
            (int (**)(const char *, const char *))engine_pile_cmp);
    if ( !v20 )
    {
LABEL_xF058:
      v15 = 0;
      goto LABEL_xF05A;
    }

    *a1 = (int *)v20;
    engine_cleanup_add_first(a2);
  }

  if ( a5 )
  {
    v10 = a5;
    while ( 1 )
    {
      v11 = (int)*a1;
      v21[0] = *a4;
      v12 = OPENSSL_LH_retrieve(v11, (int)v21);
      if ( !v12 )
      {
        v16 = CRYPTO_malloc((void *)16);
        v17 = v16;
        if ( !v16 )
        {
          goto LABEL_xF058;
        }

        v16[3] = 1;
        *v16 = *a4;
        v18 = OPENSSL_sk_new_null();
        v17[1] = v18;
        if ( !v18 )
        {
          v15 = 0;
          CRYPTO_free(v17);
          goto LABEL_xF05A;
        }

        v17[2] = 0;
        OPENSSL_LH_insert(*a1, v17);
        v12 = OPENSSL_LH_retrieve((int)*a1, (int)v21);
        if ( v17 != (_DWORD *)v12 )
        {
          v15 = 0;
          OPENSSL_sk_free((void **)v17[1]);
          CRYPTO_free(v17);
          goto LABEL_xF05A;
        }
      }

      OPENSSL_sk_delete_ptr(*(int **)(v12 + 4), (int)a3);
      if ( !OPENSSL_sk_push(*(int **)(v12 + 4), (int)a3) )
      {
        goto LABEL_xF058;
      }

      *(_DWORD *)(v12 + 12) = 0;
      if ( a6 )
      {
        if ( !engine_unlocked_init(a3) )
        {
          v15 = 0;
          ERR_put_error(38, 184, 109, (int)"crypto/engine/eng_table.c", 130);
          goto LABEL_xF05A;
        }

        v14 = *(_DWORD *)(v12 + 8);
        if ( v14 )
        {
          engine_unlocked_finish(v14, 0, v13);
        }

        --v10;
        *(_DWORD *)(v12 + 8) = a3;
        ++a4;
        *(_DWORD *)(v12 + 12) = 1;
        if ( !v10 )
        {
          break;
        }
      }
      else
      {
        --v10;
        ++a4;
        if ( !v10 )
        {
          break;
        }
      }
    }
  }

  v15 = 1;

LABEL_xF05A:
  CRYPTO_THREAD_unlock((pthread_rwlock_t *)global_engine_lock);
  return v15;
}
