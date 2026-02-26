// crypto/internal/edwards25519/field.feMulGeneric
void __gostk crypto_internal_edwards25519_field_feMulGeneric(
        crypto_internal_edwards25519_field_Element *v,
        crypto_internal_edwards25519_field_Element *a,
        crypto_internal_edwards25519_field_Element *b)
{
  int v3; // r10
  int v4; // r1
  crypto_internal_edwards25519_field_uint128 x; // [sp+4h] [bp-F8h]
  crypto_internal_edwards25519_field_uint128 xd; // [sp+4h] [bp-F8h]
  crypto_internal_edwards25519_field_uint128 xh; // [sp+4h] [bp-F8h]
  crypto_internal_edwards25519_field_uint128 xl; // [sp+4h] [bp-F8h]
  crypto_internal_edwards25519_field_uint128 xp; // [sp+4h] [bp-F8h]
  retval_A9E20 v10; // [sp+14h] [bp-E8h]
  retval_A9E20 v11; // [sp+14h] [bp-E8h]
  retval_A9E20 v12; // [sp+14h] [bp-E8h]
  retval_A9E20 v13; // [sp+14h] [bp-E8h]
  retval_A9E20 v14; // [sp+14h] [bp-E8h]
  uint64 b4_low4; // [sp+34h] [bp-C8h]
  uint64 b3_low4; // [sp+3Ch] [bp-C0h]
  uint64 b2_low4; // [sp+44h] [bp-B8h]
  uint64 b1_low4; // [sp+4Ch] [bp-B0h]
  uint64 b0_low4; // [sp+54h] [bp-A8h]
  uint64 l4; // [sp+60h] [bp-9Ch]
  uint64 l3; // [sp+6Ch] [bp-90h]
  uint64 l2; // [sp+78h] [bp-84h]
  uint64 l1; // [sp+84h] [bp-78h]
  uint64 a0_low4; // [sp+8Ch] [bp-70h]
  crypto_internal_edwards25519_field_uint128 xa; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xb; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xc; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xe; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xf; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xg; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xi; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xj; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xk; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xm; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xn; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xo; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xq; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xr; // 0:^4.16
  crypto_internal_edwards25519_field_uint128 xs; // 0:^4.16

  v4 = *(_DWORD *)(v3 + 8);
  a0_low4 = a->l0;
  l1 = a->l1;
  l2 = a->l2;
  l3 = a->l3;
  l4 = a->l4;
  b0_low4 = b->l0;
  b1_low4 = b->l1;
  b2_low4 = b->l2;
  b3_low4 = b->l3;
  b4_low4 = b->l4;
  v10 = math_bits_Mul64(a->l0, b->l0);
  x.lo = v10.lo;
  x.hi = v10.hi;
  xa = crypto_internal_edwards25519_field_addMul64(x, 19 * l1, b4_low4);
  xb = crypto_internal_edwards25519_field_addMul64(xa, 19 * l2, b3_low4);
  xc = crypto_internal_edwards25519_field_addMul64(xb, 19 * l3, b2_low4);
  crypto_internal_edwards25519_field_addMul64(xc, 19 * l4, b1_low4);
  v11 = math_bits_Mul64(a0_low4, b1_low4);
  xd.lo = v11.lo;
  xd.hi = v11.hi;
  xe = crypto_internal_edwards25519_field_addMul64(xd, l1, b0_low4);
  xf = crypto_internal_edwards25519_field_addMul64(xe, 19 * l2, b4_low4);
  xg = crypto_internal_edwards25519_field_addMul64(xf, 19 * l3, b3_low4);
  crypto_internal_edwards25519_field_addMul64(xg, 19 * l4, b2_low4);
  v12 = math_bits_Mul64(a0_low4, b2_low4);
  xh.lo = v12.lo;
  xh.hi = v12.hi;
  xi = crypto_internal_edwards25519_field_addMul64(xh, l1, b1_low4);
  xj = crypto_internal_edwards25519_field_addMul64(xi, l2, b0_low4);
  xk = crypto_internal_edwards25519_field_addMul64(xj, 19 * l3, b4_low4);
  crypto_internal_edwards25519_field_addMul64(xk, 19 * l4, b3_low4);
  v13 = math_bits_Mul64(a0_low4, b3_low4);
  xl.lo = v13.lo;
  xl.hi = v13.hi;
  xm = crypto_internal_edwards25519_field_addMul64(xl, l1, b2_low4);
  xn = crypto_internal_edwards25519_field_addMul64(xm, l2, b1_low4);
  xo = crypto_internal_edwards25519_field_addMul64(xn, l3, b0_low4);
  crypto_internal_edwards25519_field_addMul64(xo, 19 * l4, b4_low4);
  v14 = math_bits_Mul64(a0_low4, b4_low4);
  xp.lo = v14.lo;
  xp.hi = v14.hi;
  xq = crypto_internal_edwards25519_field_addMul64(xp, l1, b3_low4);
  xr = crypto_internal_edwards25519_field_addMul64(xq, l2, b2_low4);
  xs = crypto_internal_edwards25519_field_addMul64(xr, l3, b1_low4);
  crypto_internal_edwards25519_field_addMul64(xs, l4, b0_low4);
  ((void (*)(void))loc_8F084)();
  crypto_internal_edwards25519_field__ptr_Element_carryPropagateGeneric(v);
}
