int __fastcall EC_GROUP_get0_seed(int a1)
{
  return *(_DWORD *)(a1 + 32);
}
