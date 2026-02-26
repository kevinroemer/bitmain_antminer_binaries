int __fastcall ec_GFp_nist_group_copy(int a1, int a2)
{
  *(_DWORD *)(a1 + 168) = *(_DWORD *)(a2 + 168);
  return ec_GFp_simple_group_copy(a1, a2);
}
