int __fastcall ENGINE_remove(int a1)
{
  int v2; // r3
  bool v3; // zf
  int v4; // r4
  bool v5; // zf
  int v6; // r2
  int v7; // r1

  if ( a1 )
  {
    CRYPTO_THREAD_write_lock(global_engine_lock);
    v2 = engine_list_head;
    v3 = a1 == engine_list_head;
    if ( a1 != engine_list_head )
    {
      v3 = engine_list_head == 0;
    }

    v4 = engine_list_head;
    if ( !v3 )
    {
      do
      {
        v4 = *(_DWORD *)(v4 + 96);
        v5 = v4 == 0;
        if ( v4 )
        {
          v5 = a1 == v4;
        }
      }
      while ( !v5 );
    }

    if ( v4 )
    {
      v6 = *(_DWORD *)(a1 + 96);
      if ( v6 )
      {
        *(_DWORD *)(v6 + 92) = *(_DWORD *)(a1 + 92);
      }

      v7 = *(_DWORD *)(a1 + 92);
      if ( v7 )
      {
        *(_DWORD *)(v7 + 96) = v6;
      }

      if ( a1 == v2 )
      {
        engine_list_head = *(_DWORD *)(a1 + 96);
      }

      v4 = 1;
      if ( a1 == engine_list_tail )
      {
        engine_list_tail = v7;
      }

      engine_free_util(a1, 0);
    }
    else
    {
      ERR_put_error(38, 121, 105, "crypto/engine/eng_list.c", 118);
      ERR_put_error(38, 123, 110, "crypto/engine/eng_list.c", 325);
    }

    CRYPTO_THREAD_unlock(global_engine_lock);
    return v4;
  }
  else
  {
    ERR_put_error(38, 123, 67, "crypto/engine/eng_list.c", 320);
    return 0;
  }
}
