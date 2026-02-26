void engine_list_cleanup()
{
  _DWORD *i; // r4
  int v1; // r2
  bool v2; // zf
  int v3; // r3
  bool v4; // zf
  int v5; // r3
  int v6; // r1

  for ( i = (_DWORD *)engine_list_head; engine_list_head; i = (_DWORD *)engine_list_head )
  {
    CRYPTO_lock(9, 30, (int)"eng_list.c", 281);
    v1 = engine_list_head;
    v2 = engine_list_head == (_DWORD)i;
    if ( (_DWORD *)engine_list_head != i )
    {
      v2 = engine_list_head == 0;
    }

    v3 = engine_list_head;
    if ( !v2 )
    {
      do
      {
        v3 = *(_DWORD *)(v3 + 108);
        v4 = v3 == (_DWORD)i;
        if ( (_DWORD *)v3 != i )
        {
          v4 = v3 == 0;
        }
      }
      while ( !v4 );
    }

    if ( v3 )
    {
      v5 = i[27];
      if ( v5 )
      {
        *(_DWORD *)(v5 + 104) = i[26];
      }

      v6 = i[26];
      if ( v6 )
      {
        *(_DWORD *)(v6 + 108) = v5;
      }

      if ( i == (_DWORD *)v1 )
      {
        engine_list_head = i[27];
      }

      if ( i == (_DWORD *)engine_list_tail )
      {
        engine_list_tail = v6;
      }

      engine_free_util(i, 0);
    }
    else
    {
      ERR_put_error(38, 121, 105, (int)"eng_list.c", 166);
      ERR_put_error(38, 123, 110, (int)"eng_list.c", 283);
    }

    CRYPTO_lock(10, 30, (int)"eng_list.c", 286);
  }
}
