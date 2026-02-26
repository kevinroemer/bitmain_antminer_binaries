_DWORD *__fastcall engine_table_select(int *a1, int a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r6
  _DWORD *v7; // r0
  unsigned int v8; // r3
  unsigned int v9; // r5
  _DWORD *v10; // r0
  _DWORD *v11; // r4
  int (*v13)(void); // r2
  int v14; // r0
  _DWORD v15[4]; // [sp+0h] [bp-10h] BYREF

  if ( !*a1 )
  {
    return nullptr;
  }

  ERR_set_mark();
  CRYPTO_THREAD_write_lock((pthread_rwlock_t *)global_engine_lock);
  v4 = *a1;
  if ( *a1 && (v15[0] = a2, v5 = OPENSSL_LH_retrieve(v4, (int)v15), (v6 = v5) != 0) )
  {
    v7 = *(_DWORD **)(v5 + 8);
    if ( v7 && engine_unlocked_init(v7) || (v8 = *(_DWORD *)(v6 + 12)) != 0 )
    {
      v11 = *(_DWORD **)(v6 + 8);
      *(_DWORD *)(v6 + 12) = 1;
    }
    else
    {
      while ( 1 )
      {
        v9 = v8 + 1;
        v10 = (_DWORD *)OPENSSL_sk_value(*(_DWORD **)(v6 + 4), v8);
        v11 = v10;
        if ( !v10 )
        {
          break;
        }

        if ( ((int)v10[21] > 0 || (table_flags & 1) == 0) && engine_unlocked_init(v10) )
        {
          if ( v11 != *(_DWORD **)(v6 + 8) )
          {
            if ( engine_unlocked_init(v11) )
            {
              v14 = *(_DWORD *)(v6 + 8);
              if ( v14 )
              {
                engine_unlocked_finish(v14, 0, v13);
              }

              *(_DWORD *)(v6 + 8) = v11;
            }
          }

          break;
        }

        v8 = v9;
      }

      *(_DWORD *)(v6 + 12) = 1;
    }
  }
  else
  {
    v11 = nullptr;
  }

  CRYPTO_THREAD_unlock((pthread_rwlock_t *)global_engine_lock);
  ERR_pop_to_mark();
  return v11;
}
