int __fastcall RSA_get_method(int a1)
{
  return *(_DWORD *)(a1 + 8);
}
