int __fastcall dsa_init(int a1)
{
  *(_DWORD *)(a1 + 40) |= 1u;
  return 1;
}
