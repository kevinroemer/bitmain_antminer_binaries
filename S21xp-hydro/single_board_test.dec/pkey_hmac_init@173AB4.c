int __fastcall pkey_hmac_init(int a1)
{
  int result; // r0
  int v3; // r4

  result = (int)CRYPTO_malloc(228, (int)"hm_pmeth.c", 78);
  v3 = result;
  if ( result )
  {
    *(_DWORD *)result = 0;
    *(_DWORD *)(result + 12) = 0;
    *(_DWORD *)(result + 4) = 0;
    *(_DWORD *)(result + 16) = 0;
    *(_DWORD *)(result + 8) = 4;
    HMAC_CTX_init((_DWORD *)(result + 20));
    *(_DWORD *)(a1 + 36) = 0;
    *(_DWORD *)(a1 + 20) = v3;
    return 1;
  }

  return result;
}
