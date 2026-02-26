int __fastcall X509_STORE_add_lookup(int a1, int a2)
{
  int v4; // r4
  _DWORD *v5; // r5
  int result; // r0
  bool v7; // cc
  unsigned int v8; // r1
  _DWORD *v9; // r0
  _DWORD *v10; // r4
  int v11; // r5

  v4 = 0;
  v5 = *(_DWORD **)(a1 + 8);
  while ( 1 )
  {
    v7 = v4 < OPENSSL_sk_num((int)v5);
    v8 = v4++;
    if ( !v7 )
    {
      break;
    }

    result = OPENSSL_sk_value(v5, v8);
    if ( *(_DWORD *)(result + 8) == a2 )
    {
      return result;
    }
  }

  v9 = X509_LOOKUP_new(a2);
  v10 = v9;
  if ( v9 )
  {
    v9[4] = a1;
    v11 = OPENSSL_sk_push(*(int **)(a1 + 8), (int)v9);
    result = (int)v10;
    if ( !v11 )
    {
      ERR_put_error(11, 157, 65, (int)"crypto/x509/x509_lu.c", 269);
      X509_LOOKUP_free(v10);
      return 0;
    }
  }
  else
  {
    ERR_put_error(11, 157, 65, (int)"crypto/x509/x509_lu.c", 261);
    return 0;
  }

  return result;
}
