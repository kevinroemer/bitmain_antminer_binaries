int __fastcall rsa_ossl_init(int a1)
{
  *(_DWORD *)(a1 + 64) |= 6u;
  return 1;
}
