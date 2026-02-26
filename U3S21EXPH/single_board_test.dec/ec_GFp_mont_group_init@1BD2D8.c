int __fastcall ec_GFp_mont_group_init(int a1)
{
  int result; // r0

  result = ec_GFp_simple_group_init();
  *(_DWORD *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 164) = 0;
  return result;
}
