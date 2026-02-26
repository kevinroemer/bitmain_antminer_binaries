int __fastcall pkey_dh_init(_DWORD *a1)
{
  int result; // r0

  result = (int)CRYPTO_malloc(56, (int)"dh_pmeth.c", 101);
  if ( result )
  {
    *(_DWORD *)result = 1024;
    *(_DWORD *)(result + 12) = -1;
    *(_DWORD *)(result + 4) = 2;
    *(_DWORD *)(result + 8) = 0;
    *(_DWORD *)(result + 16) = 0;
    *(_DWORD *)(result + 20) = 0;
    *(_DWORD *)(result + 36) = 0;
    *(_DWORD *)(result + 40) = 0;
    *(_DWORD *)(result + 44) = 0;
    *(_DWORD *)(result + 48) = 0;
    *(_DWORD *)(result + 52) = 0;
    *(_BYTE *)(result + 32) = 1;
    a1[9] = 2;
    a1[5] = result;
    a1[8] = result + 24;
    return 1;
  }

  return result;
}
