void __fastcall curve448_point_valid(int a1)
{
  int v1; // r10
  int v2; // r11
  _BYTE v3[15]; // [sp+0h] [bp-D0h] BYREF
  _BYTE v4[64]; // [sp+40h] [bp-90h] BYREF
  _DWORD v5[23]; // [sp+80h] [bp-50h] BYREF

  v1 = a1 + 128;
  v2 = a1 + 192;
  v5[20] = a1 + 64;
  gf_mul(v5, a1, a1 + 64);
  gf_mul(v4, v1, v2);
  v5[21] = gf_eq(v5, v4);
  gf_sqr(v5);
  gf_sqr(v4);
  gf_sub(v5, v4, v5);
  gf_sqr(v4);
  gf_mulw_unsigned(v3, v4, 39082);
  gf_sub(v3, &ZERO, v3);
  gf_sqr(v4);
  gf_add(v4, v4, v3);
  gf_eq(v5, v4);
  gf_eq(v1, &ZERO);
  __asm { POP.W           {R4-R11,PC} }
}
