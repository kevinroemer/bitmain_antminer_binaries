_DWORD *__fastcall X509_STORE_add_lookup(int a1, int a2)
{
  _DWORD *v4; // r6
  int v5; // r4
  _DWORD *v6; // r5
  bool v7; // cc
  unsigned int v8; // r1
  _DWORD *v9; // r0
  int (*v10)(void); // r2
  int v12; // r3
  void (__fastcall *v13)(_DWORD *); // r3
  void *v14; // r0

  v4 = *(_DWORD **)(a1 + 8);
  v5 = 0;
  while ( 1 )
  {
    v7 = v5 < sk_num((int)v4);
    v8 = v5++;
    if ( !v7 )
    {
      break;
    }

    v6 = (_DWORD *)sk_value(v4, v8);
    if ( v6[2] == a2 )
    {
      return v6;
    }
  }

  v9 = CRYPTO_malloc(20, (int)"x509_lu.c", 69);
  v6 = v9;
  if ( !v9 )
  {
    return nullptr;
  }

  v10 = *(int (**)(void))(a2 + 4);
  v9[2] = a2;
  *v9 = 0;
  v9[1] = 0;
  v9[3] = 0;
  v9[4] = 0;
  if ( v10 && !v10() )
  {
    CRYPTO_free(v6);
    return nullptr;
  }

  v6[4] = a1;
  if ( !sk_push(*(int **)(a1 + 8), (int)v6) )
  {
    v12 = v6[2];
    if ( v12 )
    {
      v13 = *(void (__fastcall **)(_DWORD *))(v12 + 8);
      if ( v13 )
      {
        v13(v6);
      }
    }

    v14 = v6;
    v6 = nullptr;
    CRYPTO_free(v14);
  }

  return v6;
}
