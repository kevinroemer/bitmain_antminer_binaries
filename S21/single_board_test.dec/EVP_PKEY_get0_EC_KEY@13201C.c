int __fastcall EVP_PKEY_get0_EC_KEY(int *a1)
{
  if ( EVP_PKEY_base_id(a1) == 408 )
  {
    return a1[6];
  }

  ERR_put_error(6, 131, 142, (int)"crypto/evp/p_lib.c", 529);
  return 0;
}
