int __fastcall EVP_PKEY_set_alias_type(int *a1, int a2)
{
  int v4; // r6

  if ( *a1 == a2 )
  {
    return 1;
  }

  v4 = EVP_PKEY_type(a2);
  if ( v4 == EVP_PKEY_base_id(a1) )
  {
    *a1 = a2;
    return 1;
  }
  else
  {
    ERR_put_error(6, 206, 156, (int)"crypto/evp/p_lib.c", 376);
    return 0;
  }
}
