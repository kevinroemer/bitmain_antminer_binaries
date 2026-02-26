int __fastcall ssl_clear_cipher_ctx(_DWORD *a1)
{
  int v2; // r0
  int v3; // r0
  int result; // r0

  v2 = a1[243];
  if ( v2 )
  {
    EVP_CIPHER_CTX_free(v2);
    a1[243] = 0;
  }

  v3 = a1[251];
  if ( v3 )
  {
    EVP_CIPHER_CTX_free(v3);
    a1[251] = 0;
  }

  COMP_CTX_free(a1[250]);
  a1[250] = 0;
  result = COMP_CTX_free(a1[249]);
  a1[249] = 0;
  return result;
}
