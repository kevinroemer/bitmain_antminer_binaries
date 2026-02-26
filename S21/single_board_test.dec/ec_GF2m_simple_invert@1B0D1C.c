int __fastcall ec_GF2m_simple_invert(_DWORD *a1, _DWORD *a2)
{
  int result; // r0

  if ( EC_POINT_is_at_infinity(a1, a2) || BN_is_zero(a2[3]) )
  {
    return 1;
  }

  result = EC_POINT_make_affine(a1, a2);
  if ( result )
  {
    return BN_GF2m_add(a2[3], a2[2], a2[3]);
  }

  return result;
}
