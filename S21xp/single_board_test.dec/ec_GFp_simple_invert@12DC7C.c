int __fastcall ec_GFp_simple_invert(_DWORD *a1, _DWORD *a2)
{
  if ( EC_POINT_is_at_infinity(a1, a2) || BN_is_zero(a2[3]) )
  {
    return 1;
  }
  else
  {
    return BN_usub(a2[3], a1[10], a2[3]);
  }
}
