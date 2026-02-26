const char *__fastcall OPENSSL_cipher_name(char *a1)
{
  int cipher_by_std_name; // r0

  if ( !a1 )
  {
    return "(NONE)";
  }

  cipher_by_std_name = ssl3_get_cipher_by_std_name(a1);
  return SSL_CIPHER_get_name(cipher_by_std_name);
}
