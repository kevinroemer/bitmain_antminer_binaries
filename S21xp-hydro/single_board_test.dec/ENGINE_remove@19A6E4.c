int __fastcall ENGINE_remove(_DWORD *a1)
{
  int v2; // r3
  bool v3; // zf
  int v4; // r4
  bool v5; // zf
  int v6; // r2
  int v7; // r0
  bool v8; // zf

  if ( a1 )
  {
    CRYPTO_lock(9, 30, (int)"eng_list.c", 281);
    v2 = engine_list_head;
    v3 = a1 == (_DWORD *)engine_list_head;
    if ( a1 != (_DWORD *)engine_list_head )
    {
      v3 = engine_list_head == 0;
    }

    v4 = engine_list_head;
    if ( !v3 )
    {
      do
      {
        v4 = *(_DWORD *)(v4 + 108);
        v5 = a1 == (_DWORD *)v4;
        if ( a1 != (_DWORD *)v4 )
        {
          v5 = v4 == 0;
        }
      }
      while ( !v5 );
    }

    if ( v4 )
    {
      v6 = a1[27];
      if ( v6 )
      {
        *(_DWORD *)(v6 + 104) = a1[26];
      }

      v7 = a1[26];
      if ( v7 )
      {
        *(_DWORD *)(v7 + 108) = v6;
      }

      v8 = a1 == (_DWORD *)v2;
      if ( a1 == (_DWORD *)v2 )
      {
        v2 = a1[27];
      }

      v4 = 1;
      if ( v8 )
      {
        engine_list_head = v2;
      }

      if ( a1 == (_DWORD *)engine_list_tail )
      {
        engine_list_tail = v7;
      }

      engine_free_util(a1, 0);
    }
    else
    {
      ERR_put_error(38, 121, 105, (int)"eng_list.c", 166);
      ERR_put_error(38, 123, 110, (int)"eng_list.c", 283);
    }

    CRYPTO_lock(10, 30, (int)"eng_list.c", 286);
  }
  else
  {
    v4 = 0;
    ERR_put_error(38, 123, 67, (int)"eng_list.c", 278);
  }

  return v4;
}
