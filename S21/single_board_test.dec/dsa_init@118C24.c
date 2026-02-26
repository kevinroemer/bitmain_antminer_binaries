int __fastcall dsa_init(int a1)
{
  *(_DWORD *)(a1 + 28) |= 1u;
  return 1;
}
