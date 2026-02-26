int __fastcall ENGINE_get_ex_data(int a1, int a2)
{
  return CRYPTO_get_ex_data((_DWORD *)(a1 + 96), a2);
}
