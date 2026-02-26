int __fastcall UI_method_get_ex_data(int a1, int a2, int a3)
{
  return CRYPTO_get_ex_data((_DWORD *)(a1 + 36), a2, a3);
}
