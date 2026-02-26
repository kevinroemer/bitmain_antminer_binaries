int __fastcall BN_GF2m_mod(int a1, int *a2, int a3)
{
  int v5; // r0
  _BOOL4 v6; // r0
  int v8[6]; // [sp+8h] [bp-18h] BYREF

  v5 = BN_GF2m_poly2arr(a3, v8, 6);
  if ( v5 )
  {
    v6 = v5 > 6;
  }
  else
  {
    v6 = 1;
  }

  if ( !v6 )
  {
    return BN_GF2m_mod_arr(a1, a2, v8);
  }

  ERR_put_error(3, 131, 106, (int)"crypto/bn/bn_gf2m.c", 398);
  return 0;
}
