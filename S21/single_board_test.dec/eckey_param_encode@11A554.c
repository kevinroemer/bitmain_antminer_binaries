int __fastcall eckey_param_encode(int a1)
{
  return i2d_ECParameters(*(_DWORD *)(a1 + 24));
}
