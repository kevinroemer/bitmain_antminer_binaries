int __fastcall eckey_param_encode(int a1, void **a2)
{
  return i2d_ECParameters(*(_DWORD *)(a1 + 20), a2);
}
