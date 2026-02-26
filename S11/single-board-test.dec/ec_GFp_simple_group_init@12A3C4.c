int __fastcall ec_GFp_simple_group_init(_DWORD *a1)
{
  BN_init(a1 + 18);
  BN_init(a1 + 29);
  BN_init(a1 + 34);
  a1[39] = 0;
  return 1;
}
