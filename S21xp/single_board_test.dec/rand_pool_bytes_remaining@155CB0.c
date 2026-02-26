int __fastcall rand_pool_bytes_remaining(int a1)
{
  return *(_DWORD *)(a1 + 20) - *(_DWORD *)(a1 + 4);
}
