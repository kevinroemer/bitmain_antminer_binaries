int __fastcall curve448_point_eq(int a1, int a2)
{
  _BYTE v5[15]; // [sp+0h] [bp-90h] BYREF
  _BYTE v6[80]; // [sp+40h] [bp-50h] BYREF

  gf_mul(v6, a1 + 64, a2);
  gf_mul(v5, a2 + 64, a1);
  return gf_eq(v6, v5);
}
