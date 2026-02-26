// crypto/internal/edwards25519/field.(*Element).Subtract
crypto_internal_edwards25519_field_Element *__gostk crypto_internal_edwards25519_field__ptr_Element_Subtract(
        crypto_internal_edwards25519_field_Element *v,
        crypto_internal_edwards25519_field_Element *a,
        crypto_internal_edwards25519_field_Element *b)
{
  int v3; // r10
  int v4; // r1
  uint64 v5; // kr00_8
  uint64 v6; // kr08_8
  uint64 v7; // kr10_8
  uint64 v8; // kr18_8
  uint64 v9; // kr20_8

  v4 = *(_DWORD *)(v3 + 8);
  v5 = a->l0 - b->l0;
  LODWORD(v->l0) = v5 - 38;
  HIDWORD(v->l0) = __CFADD__((_DWORD)v5, -38) + HIDWORD(v5) + 1048575;
  v6 = a->l1 - b->l1;
  LODWORD(v->l1) = v6 - 2;
  HIDWORD(v->l1) = __CFADD__((_DWORD)v6, -2) + HIDWORD(v6) + 1048575;
  v7 = a->l2 - b->l2;
  LODWORD(v->l2) = v7 - 2;
  HIDWORD(v->l2) = __CFADD__((_DWORD)v7, -2) + HIDWORD(v7) + 1048575;
  v8 = a->l3 - b->l3;
  LODWORD(v->l3) = v8 - 2;
  HIDWORD(v->l3) = __CFADD__((_DWORD)v8, -2) + HIDWORD(v8) + 1048575;
  v9 = a->l4 - b->l4;
  LODWORD(v->l4) = v9 - 2;
  HIDWORD(v->l4) = ((v9 + 4503603922337790LL) >> 32) - 1;
  return crypto_internal_edwards25519_field__ptr_Element_carryPropagateGeneric(v);
}
