// crypto/internal/edwards25519/field.(*Element).Add
crypto_internal_edwards25519_field_Element *__gostk crypto_internal_edwards25519_field__ptr_Element_Add(
        crypto_internal_edwards25519_field_Element *v,
        crypto_internal_edwards25519_field_Element *a,
        crypto_internal_edwards25519_field_Element *b)
{
  int v3; // r10
  int v4; // r1
  int l0_high; // r2
  int v6; // r5
  bool v7; // cf
  int l1; // r1
  int l1_high; // r2
  int v10; // r5
  int v11; // r6
  int l2; // r1
  int l2_high; // r2
  int v14; // r5
  int v15; // r6
  int l3; // r1
  int l3_high; // r2
  int v18; // r5
  int v19; // r6

  v4 = *(_DWORD *)(v3 + 8);
  l0_high = HIDWORD(a->l0);
  v6 = HIDWORD(b->l0);
  v7 = __CFADD__(b->l0, a->l0);
  LODWORD(v->l0) = LODWORD(b->l0) + LODWORD(a->l0);
  HIDWORD(v->l0) = v6 + v7 + l0_high;
  l1 = a->l1;
  l1_high = HIDWORD(a->l1);
  v10 = b->l1;
  v11 = HIDWORD(b->l1);
  LODWORD(v->l1) = v10 + l1;
  HIDWORD(v->l1) = l1_high + __CFADD__(v10, l1) + v11;
  l2 = a->l2;
  l2_high = HIDWORD(a->l2);
  v14 = b->l2;
  v15 = HIDWORD(b->l2);
  LODWORD(v->l2) = l2 + v14;
  HIDWORD(v->l2) = l2_high + __CFADD__(l2, v14) + v15;
  l3 = a->l3;
  l3_high = HIDWORD(a->l3);
  v18 = b->l3;
  v19 = HIDWORD(b->l3);
  LODWORD(v->l3) = l3 + v18;
  HIDWORD(v->l3) = l3_high + __CFADD__(l3, v18) + v19;
  v->l4 = a->l4 + b->l4;
  return crypto_internal_edwards25519_field__ptr_Element_carryPropagateGeneric(v);
}
