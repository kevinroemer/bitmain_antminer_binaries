int __fastcall EVP_get_cipherbyname(int a1)
{
  int result; // r0

  result = OPENSSL_init_crypto(4, 0, 0);
  if ( result )
  {
    return OBJ_NAME_get(a1, 2);
  }

  return result;
}
