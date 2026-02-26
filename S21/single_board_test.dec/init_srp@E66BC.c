int __fastcall init_srp(int a1)
{
  CRYPTO_free(*(_DWORD *)(a1 + 1564), "ssl/statem/extensions.c", 1171);
  *(_DWORD *)(a1 + 1564) = 0;
  return 1;
}
