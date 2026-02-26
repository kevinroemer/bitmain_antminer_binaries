int __fastcall RSA_get_version(int a1)
{
  return *(_DWORD *)(a1 + 4);
}
