int __fastcall b64_new(_DWORD *a1)
{
  int result; // r0

  result = (int)CRYPTO_malloc(2652, (int)"bio_b64.c", 118);
  if ( result )
  {
    *(_DWORD *)result = 0;
    *(_DWORD *)(result + 8) = 0;
    *(_DWORD *)(result + 12) = 0;
    *(_DWORD *)(result + 4) = 0;
    *(_DWORD *)(result + 16) = 0;
    *(_DWORD *)(result + 24) = 1;
    *(_DWORD *)(result + 20) = 1;
    a1[3] = 1;
    a1[5] = 0;
    a1[7] = 0;
    a1[8] = result;
    return 1;
  }

  return result;
}
