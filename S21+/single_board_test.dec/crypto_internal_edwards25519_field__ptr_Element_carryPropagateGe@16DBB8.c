// crypto/internal/edwards25519/field.(*Element).carryPropagateGeneric
crypto_internal_edwards25519_field_Element *__gostk crypto_internal_edwards25519_field__ptr_Element_carryPropagateGeneric(
        crypto_internal_edwards25519_field_Element *v)
{
  unsigned int l0_high; // r1
  unsigned int l1_high; // r3
  unsigned int l2_high; // r4
  unsigned int l3_high; // r5
  __int64 v5; // kr00_8
  bool v6; // cf
  int l1; // r2
  int v8; // r6
  int l2; // r1
  int v10; // r2
  int l3; // r1
  int v12; // r2
  int l4; // r1
  int v14; // r2

  l0_high = HIDWORD(v->l0);
  l1_high = HIDWORD(v->l1);
  l2_high = HIDWORD(v->l2);
  l3_high = HIDWORD(v->l3);
  v5 = 19LL * (HIDWORD(v->l4) >> 19);
  v6 = __CFADD__((_DWORD)v5, v->l0);
  LODWORD(v->l0) += v5;
  HIDWORD(v->l0) = (l0_high & 0x7FFFF) + v6 + HIDWORD(v5);
  l1 = v->l1;
  v8 = HIDWORD(v->l1) & 0x7FFFF;
  LODWORD(v->l1) = l1 + (l0_high >> 19);
  HIDWORD(v->l1) = __CFADD__(l1, l0_high >> 19) + v8;
  l2 = v->l2;
  v10 = HIDWORD(v->l2) & 0x7FFFF;
  LODWORD(v->l2) = l2 + (l1_high >> 19);
  HIDWORD(v->l2) = __CFADD__(l2, l1_high >> 19) + v10;
  l3 = v->l3;
  v12 = HIDWORD(v->l3) & 0x7FFFF;
  LODWORD(v->l3) = l3 + (l2_high >> 19);
  HIDWORD(v->l3) = __CFADD__(l3, l2_high >> 19) + v12;
  l4 = v->l4;
  v14 = HIDWORD(v->l4) & 0x7FFFF;
  LODWORD(v->l4) = l4 + (l3_high >> 19);
  HIDWORD(v->l4) = __CFADD__(l4, l3_high >> 19) + v14;
  return v;
}
