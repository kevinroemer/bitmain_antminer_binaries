int __fastcall Curl_hash_init(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  bool v5; // zf
  bool v8; // zf
  int v9; // r4
  _DWORD *v11; // r0
  _DWORD *v12; // r5
  int v13; // r8
  int v14; // r4
  int v15; // r7

  v5 = a2 == 0;
  if ( a2 )
  {
    v5 = a3 == 0;
  }

  if ( v5 )
  {
    return 1;
  }

  v8 = a4 == 0;
  if ( a4 )
  {
    v8 = a5 == 0;
  }

  v9 = v8;
  if ( v8 )
  {
    return 1;
  }

  a1[2] = a4;
  a1[1] = a3;
  a1[5] = v9;
  a1[3] = a5;
  a1[4] = a2;
  v11 = Curl_cmalloc(4 * a2);
  v12 = v11;
  *a1 = v11;
  if ( v11 )
  {
    if ( a2 > 0 )
    {
      while ( 1 )
      {
        v12[v9] = Curl_llist_alloc((int)hash_element_dtor);
        v12 = (_DWORD *)*a1;
        if ( !*(_DWORD *)(*a1 + 4 * v9) )
        {
          break;
        }

        if ( ++v9 == a2 )
        {
          return 0;
        }
      }

      v13 = v9 - 1;
      if ( v9 )
      {
        v14 = v13;
        v15 = 0;
        do
        {
          Curl_llist_destroy((_DWORD **)v12[v14], 0);
          v5 = v15++ == v13;
          *(_DWORD *)(*a1 + v14 * 4) = 0;
          --v14;
          v12 = (_DWORD *)*a1;
        }
        while ( !v5 );
      }

      Curl_cfree(v12);
      *a1 = 0;
      a1[4] = 0;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    a1[4] = 0;
    return 1;
  }
}
