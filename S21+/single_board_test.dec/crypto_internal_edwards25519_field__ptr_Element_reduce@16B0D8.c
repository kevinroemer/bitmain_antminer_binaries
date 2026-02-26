// crypto/internal/edwards25519/field.(*Element).reduce
crypto_internal_edwards25519_field_Element *__gostk crypto_internal_edwards25519_field__ptr_Element_reduce(
        crypto_internal_edwards25519_field_Element *v)
{
  int v1; // r10
  int v2; // r1
  int l0_high; // r2
  __int64 v4; // kr00_8
  bool v5; // cf
  int v6; // r1
  unsigned int v7; // r2
  int l1; // r3
  int l1_high; // r4
  int v10; // r2
  int l2; // r1
  int l2_high; // r2
  int l3; // r1
  int l3_high; // r2
  int l4; // r1
  int l4_high; // r2
  unsigned int v17; // r3

  v2 = *(_DWORD *)(v1 + 8);
  crypto_internal_edwards25519_field__ptr_Element_carryPropagateGeneric(v);
  l0_high = HIDWORD(v->l0);
  v4 = 19LL
     * (((unsigned int)__CFADD__(
                         v->l4,
                         ((unsigned int)__CFADD__(
                                          v->l3,
                                          ((unsigned int)__CFADD__(
                                                           v->l2,
                                                           ((unsigned int)__CFADD__(
                                                                            v->l1,
                                                                            ((unsigned int)__CFADD__(v->l0, 19) + l0_high) >> 19)
                                                          + HIDWORD(v->l1)) >> 19)
                                         + HIDWORD(v->l2)) >> 19)
                        + HIDWORD(v->l3)) >> 19)
       + HIDWORD(v->l4)) >> 19);
  v5 = __CFADD__((_DWORD)v4, v->l0);
  v6 = v4 + LODWORD(v->l0);
  LODWORD(v->l0) = v6;
  v7 = l0_high + v5 + HIDWORD(v4);
  HIDWORD(v->l0) = v7;
  l1 = v->l1;
  l1_high = HIDWORD(v->l1);
  LODWORD(v->l1) = l1 + (v7 >> 19);
  HIDWORD(v->l1) = __CFADD__(l1, v7 >> 19) + l1_high;
  v10 = HIDWORD(v->l0);
  LODWORD(v->l0) = v6;
  HIDWORD(v->l0) = v10 & 0x7FFFF;
  l2 = v->l2;
  l2_high = HIDWORD(v->l2);
  v5 = __CFADD__(l2, HIDWORD(v->l1) >> 19);
  LODWORD(v->l2) = l2 + (HIDWORD(v->l1) >> 19);
  HIDWORD(v->l2) = v5 + l2_high;
  HIDWORD(v->l1) &= 524287u;
  l3 = v->l3;
  l3_high = HIDWORD(v->l3);
  v5 = __CFADD__(l3, HIDWORD(v->l2) >> 19);
  LODWORD(v->l3) = l3 + (HIDWORD(v->l2) >> 19);
  HIDWORD(v->l3) = v5 + l3_high;
  HIDWORD(v->l2) &= 524287u;
  l4 = v->l4;
  l4_high = HIDWORD(v->l4);
  v17 = HIDWORD(v->l3);
  LODWORD(v->l4) = l4 + (v17 >> 19);
  HIDWORD(v->l4) = __CFADD__(l4, v17 >> 19) + l4_high;
  HIDWORD(v->l3) &= 524287u;
  HIDWORD(v->l4) &= 524287u;
  return v;
}
