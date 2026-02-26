int __fastcall PEM_read_ECPrivateKey(int a1, int *a2)
{
  _DWORD *PrivateKey; // r0
  _DWORD *v4; // r6
  int v5; // r4

  PrivateKey = (_DWORD *)PEM_read_PrivateKey(a1, 0);
  v4 = PrivateKey;
  if ( !PrivateKey )
  {
    return 0;
  }

  v5 = EVP_PKEY_get1_EC_KEY(PrivateKey);
  EVP_PKEY_free(v4);
  if ( !v5 )
  {
    return 0;
  }

  if ( a2 )
  {
    EC_KEY_free(*a2);
    *a2 = v5;
  }

  return v5;
}
