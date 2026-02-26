int __fastcall dh_init(int a1)
{
  *(_DWORD *)(a1 + 28) |= 1u;
  return 1;
}
