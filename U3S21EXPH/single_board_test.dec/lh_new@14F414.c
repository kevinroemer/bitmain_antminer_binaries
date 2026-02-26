_DWORD *__fastcall lh_new(
        unsigned __int8 *(__fastcall *a1)(unsigned __int8 *result),
        int (__fastcall *a2)(const char *s1, const char *s2))
{
  _DWORD *v4; // r4
  _BYTE *v5; // r2
  void *v7; // r0

  v4 = CRYPTO_malloc(96, (int)"lhash.c", 120);
  if ( v4 )
  {
    v5 = CRYPTO_malloc(64, (int)"lhash.c", 122);
    *v4 = v5;
    if ( v5 )
    {
      *(_DWORD *)v5 = 0;
      if ( !a2 )
      {
        a2 = sub_4B648;
      }

      *(_DWORD *)(*v4 + 4) = 0;
      if ( !a1 )
      {
        a1 = lh_strhash;
      }

      *(_DWORD *)(*v4 + 8) = 0;
      *(_DWORD *)(*v4 + 12) = 0;
      *(_DWORD *)(*v4 + 16) = 0;
      *(_DWORD *)(*v4 + 20) = 0;
      *(_DWORD *)(*v4 + 24) = 0;
      *(_DWORD *)(*v4 + 28) = 0;
      *(_DWORD *)(*v4 + 32) = 0;
      *(_DWORD *)(*v4 + 36) = 0;
      *(_DWORD *)(*v4 + 40) = 0;
      *(_DWORD *)(*v4 + 44) = 0;
      *(_DWORD *)(*v4 + 48) = 0;
      *(_DWORD *)(*v4 + 52) = 0;
      *(_DWORD *)(*v4 + 56) = 0;
      *(_DWORD *)(*v4 + 60) = 0;
      v4[1] = a2;
      v4[2] = a1;
      v4[3] = 8;
      v4[5] = 0;
      v4[6] = 8;
      v4[9] = 0;
      v4[10] = 0;
      v4[11] = 0;
      v4[12] = 0;
      v4[13] = 0;
      v4[14] = 0;
      v4[15] = 0;
      v4[16] = 0;
      v4[17] = 0;
      v4[18] = 0;
      v4[19] = 0;
      v4[20] = 0;
      v4[21] = 0;
      v4[22] = 0;
      v4[23] = 0;
      v4[4] = 16;
      v4[7] = 512;
      v4[8] = 256;
    }
    else
    {
      v7 = v4;
      v4 = nullptr;
      CRYPTO_free(v7);
    }
  }

  return v4;
}
