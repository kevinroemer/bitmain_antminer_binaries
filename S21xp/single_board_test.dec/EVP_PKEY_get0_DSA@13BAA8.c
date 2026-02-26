int __fastcall EVP_PKEY_get0_DSA(_DWORD *a1)
{
  if ( *a1 == 116 )
  {
    return a1[6];
  }

  ERR_put_error(6, 120, 129, (int)"crypto/evp/p_lib.c", 501);
  return 0;
}
