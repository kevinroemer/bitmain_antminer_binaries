int __fastcall DH_get_ex_data(int a1, int a2)
{
  return CRYPTO_get_ex_data((_DWORD *)(a1 + 60), a2);
}
