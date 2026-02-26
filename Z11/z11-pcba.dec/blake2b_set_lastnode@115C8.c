int __fastcall blake2b_set_lastnode(int a1)
{
  *(_DWORD *)(a1 + 88) = -1;
  *(_DWORD *)(a1 + 92) = -1;
  return 0;
}
