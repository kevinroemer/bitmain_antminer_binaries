int __fastcall EVP_PKEY_get0_RSA(_DWORD *a1)
{
  bool v1; // zf

  v1 = *a1 == 6;
  if ( *a1 != 6 )
  {
    v1 = *a1 == 912;
  }

  if ( v1 )
  {
    return a1[6];
  }

  ERR_put_error(6, 121, 127, (int)"crypto/evp/p_lib.c", 474);
  return 0;
}
