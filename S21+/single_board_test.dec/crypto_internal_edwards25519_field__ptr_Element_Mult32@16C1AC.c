// crypto/internal/edwards25519/field.(*Element).Mult32
crypto_internal_edwards25519_field_Element *__gostk crypto_internal_edwards25519_field__ptr_Element_Mult32(
        crypto_internal_edwards25519_field_Element *v,
        crypto_internal_edwards25519_field_Element *x,
        uint32 y)
{
  int v3; // r10
  int v4; // r1
  int l3_high; // r6
  retval_16C3A0 v6; // [sp+10h] [bp-50h]
  retval_16C3A0 v7; // [sp+10h] [bp-50h]
  uint64 x3lo_low4; // [sp+20h] [bp-40h]
  unsigned int x3hi_low4; // [sp+28h] [bp-38h]
  retval_16C3A0 x2lo_low4; // 0:^30.16
  retval_16C3A0 x1lo_low4; // 0:^40.16
  retval_16C3A0 x0lo_low4; // 0:^50.16

  v4 = *(_DWORD *)(v3 + 8);
  x0lo_low4 = crypto_internal_edwards25519_field_mul51(x->l0, y);
  x1lo_low4 = crypto_internal_edwards25519_field_mul51(x->l1, y);
  x2lo_low4 = crypto_internal_edwards25519_field_mul51(x->l2, y);
  l3_high = HIDWORD(x->l3);
  v6 = crypto_internal_edwards25519_field_mul51(x->l3, y);
  x3lo_low4 = v6.lo;
  x3hi_low4 = v6.hi;
  v7 = crypto_internal_edwards25519_field_mul51(x->l4, y);
  v->l0 = x0lo_low4.lo + 19 * v7.hi;
  v->l1 = x1lo_low4.lo + x0lo_low4.hi;
  v->l2 = x2lo_low4.lo + x1lo_low4.hi;
  v->l3 = x3lo_low4 + x2lo_low4.hi;
  LODWORD(v->l4) = LODWORD(v7.lo) + x3hi_low4;
  HIDWORD(v->l4) = LODWORD(v7.lo) + x3hi_low4;
  return v;
}
