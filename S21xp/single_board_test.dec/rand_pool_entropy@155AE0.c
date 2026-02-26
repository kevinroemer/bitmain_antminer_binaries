int __fastcall rand_pool_entropy(int a1)
{
  return *(_DWORD *)(a1 + 28);
}
