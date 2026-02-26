int __fastcall pkey_ec_init(int a1)
{
  int result; // r0

  result = (int)CRYPTO_malloc(32, (int)"ec_pmeth.c", 94);
  if ( result )
  {
    *(_DWORD *)result = 0;
    *(_DWORD *)(result + 4) = 0;
    *(_DWORD *)(result + 8) = 0;
    *(_DWORD *)(result + 16) = 0;
    *(_DWORD *)(result + 28) = 0;
    *(_DWORD *)(result + 20) = 0;
    *(_DWORD *)(result + 24) = 0;
    *(_BYTE *)(result + 12) = -1;
    *(_BYTE *)(result + 13) = 1;
    *(_DWORD *)(a1 + 20) = result;
    return 1;
  }

  return result;
}
