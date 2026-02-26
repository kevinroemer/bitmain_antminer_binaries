int __fastcall asn1_bio_free(_DWORD *a1)
{
  _DWORD *v2; // r5
  void *v3; // r0

  v2 = (_DWORD *)a1[8];
  if ( !v2 )
  {
    return 0;
  }

  v3 = (void *)v2[1];
  if ( v3 )
  {
    CRYPTO_free(v3);
  }

  CRYPTO_free(v2);
  a1[3] = 0;
  a1[8] = 0;
  a1[5] = 0;
  return 1;
}
