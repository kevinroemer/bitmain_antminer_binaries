int __fastcall asn1_bio_new(_DWORD *a1)
{
  int result; // r0
  _DWORD *v3; // r4
  _BYTE *v4; // r6

  result = (int)CRYPTO_malloc(64, (int)"bio_asn1.c", 149);
  v3 = (_DWORD *)result;
  if ( result )
  {
    v4 = CRYPTO_malloc(20, (int)"bio_asn1.c", 164);
    v3[1] = v4;
    if ( v4 )
    {
      v3[2] = 20;
      v3[3] = 0;
      v3[4] = 0;
      v3[5] = 0;
      v3[6] = 0;
      v3[12] = 0;
      v3[14] = 0;
      v3[13] = 0;
      *v3 = 0;
      v3[7] = 4;
      a1[5] = 0;
      a1[8] = v3;
      a1[3] = 1;
      return 1;
    }
    else
    {
      CRYPTO_free(v3);
      return 0;
    }
  }

  return result;
}
