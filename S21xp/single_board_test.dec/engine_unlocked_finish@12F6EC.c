int __fastcall engine_unlocked_finish(int a1, int a2, int (*a3)(void))
{
  int v4; // r4
  int v5; // r2
  int v6; // r3
  int v7; // r6
  int v8; // r4

  v4 = *(_DWORD *)(a1 + 84) - 1;
  *(_DWORD *)(a1 + 84) = v4;
  if ( v4 || (a3 = *(int (**)(void))(a1 + 52)) == nullptr )
  {
    v7 = 1;
    v8 = engine_free_util(a1, 0, a3, &GLOBAL_OFFSET_TABLE_);
    if ( v8 )
    {
      return v7;
    }
  }
  else
  {
    if ( a2 )
    {
      CRYPTO_THREAD_unlock(global_engine_lock);
      v7 = (*(int (__fastcall **)(int))(a1 + 52))(a1);
      CRYPTO_THREAD_write_lock(global_engine_lock);
    }
    else
    {
      v7 = a3();
    }

    if ( !v7 )
    {
      return v4;
    }

    v8 = engine_free_util(a1, 0, v5, v6);
    if ( v8 )
    {
      return v7;
    }
  }

  ERR_put_error(38, 191, 106, "crypto/engine/eng_init.c", 70);
  return v8;
}
