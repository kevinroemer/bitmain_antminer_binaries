int __fastcall getChainExistFlag(int a1)
{
  return *(_DWORD *)(dev + 4 * (a1 + 2));
}
