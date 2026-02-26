int __fastcall ec_GFp_simple_invert(int a1, int a2)
{
  if ( !EC_POINT_is_at_infinity(a1, (_DWORD *)a2) && *(_DWORD *)(a2 + 28) )
  {
    return BN_usub((unsigned int **)(a2 + 24), (int *)(a1 + 72), a2 + 24);
  }
  else
  {
    return 1;
  }
}
