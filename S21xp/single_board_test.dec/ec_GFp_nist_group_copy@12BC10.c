int __fastcall ec_GFp_nist_group_copy(int a1, int a2)
{
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 88);
  return ec_GFp_simple_group_copy(a1, a2);
}
