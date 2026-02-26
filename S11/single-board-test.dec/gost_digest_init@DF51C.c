int __fastcall gost_digest_init(int a1)
{
  _DWORD *v1; // r4

  v1 = *(_DWORD **)(a1 + 12);
  memset(v1, 0, 112u);
  gost_init(v1 + 28, &GostR3411_94_CryptoProParamSet);
  v1[2] = v1 + 28;
  return 1;
}
