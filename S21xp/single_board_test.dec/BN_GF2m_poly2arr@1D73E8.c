int __fastcall BN_GF2m_poly2arr(int a1, _DWORD *a2, int a3)
{
  _BOOL4 is_zero; // r0
  _BOOL4 v6; // r3

  is_zero = BN_is_zero(a1);
  v6 = a3 > 0;
  if ( is_zero )
  {
    v6 = 0;
  }

  if ( !v6 )
  {
    return 0;
  }

  *a2 = -1;
  return 1;
}
