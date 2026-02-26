int __fastcall pkey_rsa_init(_DWORD *a1)
{
  int result; // r0

  result = (int)CRYPTO_malloc(44, (int)"rsa_pmeth.c", 103);
  if ( result )
  {
    *(_DWORD *)result = 1024;
    *(_DWORD *)(result + 4) = 0;
    *(_DWORD *)(result + 20) = 0;
    *(_DWORD *)(result + 24) = 0;
    *(_DWORD *)(result + 32) = 0;
    *(_DWORD *)(result + 36) = 0;
    *(_DWORD *)(result + 40) = 0;
    *(_DWORD *)(result + 16) = 1;
    *(_DWORD *)(result + 28) = -2;
    a1[5] = result;
    a1[8] = result + 8;
    a1[9] = 2;
    return 1;
  }

  return result;
}
