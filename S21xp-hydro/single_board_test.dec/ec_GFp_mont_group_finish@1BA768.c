int __fastcall ec_GFp_mont_group_finish(int a1)
{
  int v2; // r0
  void **v3; // r0

  v2 = *(_DWORD *)(a1 + 160);
  if ( v2 )
  {
    BN_MONT_CTX_free(v2);
    *(_DWORD *)(a1 + 160) = 0;
  }

  v3 = *(void ***)(a1 + 164);
  if ( v3 )
  {
    BN_free(v3);
    *(_DWORD *)(a1 + 164) = 0;
  }

  return ec_GFp_simple_group_finish(a1);
}
