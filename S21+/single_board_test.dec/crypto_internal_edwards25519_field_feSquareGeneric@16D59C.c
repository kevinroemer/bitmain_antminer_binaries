// crypto/internal/edwards25519/field.feSquareGeneric
void __gostk crypto_internal_edwards25519_field_feSquareGeneric(
        crypto_internal_edwards25519_field_Element *v,
        crypto_internal_edwards25519_field_Element *a)
{
  int v2; // r10
  int v3; // r1
  crypto_internal_edwards25519_field_uint128 x; // [sp+4h] [bp-DCh]
  crypto_internal_edwards25519_field_uint128 xb; // [sp+4h] [bp-DCh]
  crypto_internal_edwards25519_field_uint128 xd; // [sp+4h] [bp-DCh]
  crypto_internal_edwards25519_field_uint128 xf; // [sp+4h] [bp-DCh]
  crypto_internal_edwards25519_field_uint128 xh; // [sp+4h] [bp-DCh]
  retval_A9E20 v9; // [sp+14h] [bp-CCh]
  retval_A9E20 v10; // [sp+14h] [bp-CCh]
  retval_A9E20 v11; // [sp+14h] [bp-CCh]
  retval_A9E20 v12; // [sp+14h] [bp-CCh]
  retval_A9E20 v13; // [sp+14h] [bp-CCh]
  uint64 b; // [sp+38h] [bp-A8h]
  uint64 l3_low4; // [sp+48h] [bp-98h]
  uint64 y; // [sp+54h] [bp-8Ch]
  uint64 l1_low4; // [sp+64h] [bp-7Ch]
  int l0_2; // [sp+6Ch] [bp-74h]
  unsigned int v19; // [sp+DCh] [bp-4h]
  crypto_internal_edwards25519_field_uint128 xa; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xc; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xe; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xg; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xi; // 0:^4.16

  v3 = *(_DWORD *)(v2 + 8);
  l1_low4 = a->l1;
  y = a->l2;
  l3_low4 = a->l3;
  b = a->l4;
  l0_2 = 2 * LODWORD(a->l0);
  v19 = (__int64)a->l0 >> 31;
  v9 = math_bits_Mul64(a->l0, a->l0);
  x.lo = v9.lo;
  x.hi = v9.hi;
  xa = crypto_internal_edwards25519_field_addMul64(x, 38 * l1_low4, b);
  crypto_internal_edwards25519_field_addMul64(xa, 38 * y, l3_low4);
  v10 = math_bits_Mul64(__PAIR64__(v19, l0_2), l1_low4);
  xb.lo = v10.lo;
  xb.hi = v10.hi;
  xc = crypto_internal_edwards25519_field_addMul64(xb, 38 * y, b);
  crypto_internal_edwards25519_field_addMul64(xc, 19 * l3_low4, l3_low4);
  v11 = math_bits_Mul64(__PAIR64__(v19, l0_2), y);
  xd.lo = v11.lo;
  xd.hi = v11.hi;
  xe = crypto_internal_edwards25519_field_addMul64(xd, l1_low4, l1_low4);
  crypto_internal_edwards25519_field_addMul64(xe, 38 * l3_low4, b);
  v12 = math_bits_Mul64(__PAIR64__(v19, l0_2), l3_low4);
  xf.lo = v12.lo;
  xf.hi = v12.hi;
  xg = crypto_internal_edwards25519_field_addMul64(xf, 2 * l1_low4, y);
  crypto_internal_edwards25519_field_addMul64(xg, 19 * b, b);
  v13 = math_bits_Mul64(__PAIR64__(v19, l0_2), b);
  xh.lo = v13.lo;
  xh.hi = v13.hi;
  xi = crypto_internal_edwards25519_field_addMul64(xh, 2 * l1_low4, l3_low4);
  crypto_internal_edwards25519_field_addMul64(xi, y, y);
  ((void (*)(void))loc_8F084)();
  crypto_internal_edwards25519_field__ptr_Element_carryPropagateGeneric(v);
}
