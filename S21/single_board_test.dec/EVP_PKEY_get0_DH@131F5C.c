int __fastcall EVP_PKEY_get0_DH(_DWORD *a1)
{
  bool v1; // zf

  v1 = *a1 == 28;
  if ( *a1 != 28 )
  {
    v1 = *a1 == 920;
  }

  if ( v1 )
  {
    return a1[6];
  }

  ERR_put_error(6, 119, 128, (int)"crypto/evp/p_lib.c", 559);
  return 0;
}
