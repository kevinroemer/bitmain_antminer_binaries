int __fastcall ec_GFp_simple_group_copy(int a1, int a2)
{
  int result; // r0

  if ( !BN_copy((void **)(a1 + 72), (void **)(a2 + 72)) || !BN_copy((void **)(a1 + 116), (void **)(a2 + 116)) )
  {
    return 0;
  }

  result = (int)BN_copy((void **)(a1 + 136), (void **)(a2 + 136));
  if ( result )
  {
    result = 1;
    *(_DWORD *)(a1 + 156) = *(_DWORD *)(a2 + 156);
  }

  return result;
}
