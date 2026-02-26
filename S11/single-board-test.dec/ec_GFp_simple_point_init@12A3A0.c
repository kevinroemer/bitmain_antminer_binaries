int __fastcall ec_GFp_simple_point_init(_DWORD *a1)
{
  BN_init(a1 + 1);
  BN_init(a1 + 6);
  BN_init(a1 + 11);
  a1[16] = 0;
  return 1;
}
