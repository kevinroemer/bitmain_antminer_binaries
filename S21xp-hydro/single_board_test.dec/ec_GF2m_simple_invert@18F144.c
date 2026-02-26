int __fastcall ec_GF2m_simple_invert(int a1, _DWORD *a2)
{
  int result; // r0

  if ( EC_POINT_is_at_infinity(a1, a2) || !a2[7] )
  {
    return 1;
  }

  result = EC_POINT_make_affine(a1, a2);
  if ( result )
  {
    return BN_GF2m_add(a2 + 6, a2 + 1, a2 + 6);
  }

  return result;
}
