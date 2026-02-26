int __fastcall PEM_read_bio_ECPrivateKey(int a1, int *a2, int a3, char *a4)
{
  _DWORD *bio_PrivateKey; // r0
  _DWORD *v6; // r6
  int v7; // r4

  bio_PrivateKey = (_DWORD *)PEM_read_bio_PrivateKey(a1, 0, a3, a4);
  v6 = bio_PrivateKey;
  if ( !bio_PrivateKey )
  {
    return 0;
  }

  v7 = EVP_PKEY_get1_EC_KEY(bio_PrivateKey);
  EVP_PKEY_free(v6);
  if ( !v7 )
  {
    return 0;
  }

  if ( a2 )
  {
    EC_KEY_free(*a2);
    *a2 = v7;
  }

  return v7;
}
