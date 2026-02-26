int __fastcall file_find(_DWORD *a1, int a2)
{
  int v4; // r4
  int v6; // r0
  int v7; // r0

  if ( OSSL_STORE_SEARCH_get_type(a2) != 1 )
  {
    v4 = (int)a1;
    if ( a1 )
    {
      v4 = 0;
      ERR_put_error(44, 138, 120, (int)"crypto/store/loader_file.c", 996);
    }

    return v4;
  }

  v4 = 1;
  if ( !a1 )
  {
    return v4;
  }

  if ( *a1 == 2 )
  {
    v6 = OSSL_STORE_SEARCH_get0_name(a2);
    v7 = X509_NAME_hash(v6);
    BIO_snprintf(a1 + 6, 9u, "%08lx", v7);
    return v4;
  }

  ERR_put_error(44, 138, 119, (int)"crypto/store/loader_file.c", 984);
  return 0;
}
