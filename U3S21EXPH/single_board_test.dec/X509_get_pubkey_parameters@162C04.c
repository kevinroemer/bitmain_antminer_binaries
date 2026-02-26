int __fastcall X509_get_pubkey_parameters(_DWORD *a1, _DWORD *a2)
{
  signed int i; // r4
  int v5; // r0
  _DWORD *pubkey; // r0
  _DWORD *v7; // r6
  signed int v9; // r4
  int v10; // r0
  _DWORD *v11; // r7

  if ( a1 && !EVP_PKEY_missing_parameters((int)a1) )
  {
    return 1;
  }

  for ( i = 0; ; ++i )
  {
    if ( i >= sk_num((int)a2) )
    {
      ERR_put_error(11, 110, 107, (int)"x509_vfy.c", 1955);
      return 0;
    }

    v5 = sk_value(a2, i);
    pubkey = X509_get_pubkey(v5);
    v7 = pubkey;
    if ( !pubkey )
    {
      ERR_put_error(11, 110, 108, (int)"x509_vfy.c", 1943);
      return 0;
    }

    if ( !EVP_PKEY_missing_parameters((int)pubkey) )
    {
      break;
    }

    EVP_PKEY_free(v7);
  }

  v9 = i - 1;
  if ( v9 >= 0 )
  {
    do
    {
      v10 = sk_value(a2, v9);
      v11 = X509_get_pubkey(v10);
      --v9;
      EVP_PKEY_copy_parameters(v11, v7);
      EVP_PKEY_free(v11);
    }
    while ( v9 != -1 );
  }

  if ( a1 )
  {
    EVP_PKEY_copy_parameters(a1, v7);
  }

  EVP_PKEY_free(v7);
  return 1;
}
