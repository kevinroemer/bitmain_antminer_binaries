int __fastcall EVP_get_digestbyname(int a1)
{
  int result; // r0

  result = OPENSSL_init_crypto(8, 0, 0);
  if ( result )
  {
    return OBJ_NAME_get(a1, 1);
  }

  return result;
}
