int __fastcall ssl_clear_cipher_ctx(_DWORD *a1)
{
  int result; // r0

  if ( a1[243] )
  {
    EVP_CIPHER_CTX_free();
    a1[243] = 0;
  }

  if ( a1[251] )
  {
    EVP_CIPHER_CTX_free();
    a1[251] = 0;
  }

  COMP_CTX_free(a1[250]);
  a1[250] = 0;
  result = COMP_CTX_free(a1[249]);
  a1[249] = 0;
  return result;
}
