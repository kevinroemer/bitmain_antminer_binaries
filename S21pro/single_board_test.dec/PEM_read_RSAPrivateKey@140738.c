int __fastcall PEM_read_RSAPrivateKey(int a1, int *a2)
{
  _DWORD *PrivateKey; // r0
  int v4; // r6
  int v5; // r4

  PrivateKey = (_DWORD *)PEM_read_PrivateKey(a1, 0);
  if ( !PrivateKey )
  {
    return 0;
  }

  v4 = (int)PrivateKey;
  v5 = EVP_PKEY_get1_RSA(PrivateKey);
  EVP_PKEY_free(v4);
  if ( !v5 )
  {
    return 0;
  }

  if ( a2 )
  {
    RSA_free(*a2);
    *a2 = v5;
  }

  return v5;
}
