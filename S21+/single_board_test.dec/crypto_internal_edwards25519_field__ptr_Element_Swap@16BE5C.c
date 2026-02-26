// crypto/internal/edwards25519/field.(*Element).Swap
void __gostk crypto_internal_edwards25519_field__ptr_Element_Swap(
        crypto_internal_edwards25519_field_Element *v,
        crypto_internal_edwards25519_field_Element *u,
        int cond)
{
  int l0_high; // r2
  __int64 v4; // r4
  __int64 v5; // r6
  __int64 v6; // r4
  int v7; // r2
  int l1; // r1
  int l1_high; // r2
  int v10; // r2
  uint64 l2; // r4
  int v12; // r1
  int v13; // r2
  int v14; // r2
  int l3; // r1
  int l3_high; // r2
  int v17; // r2
  int l4; // r1
  int l4_high; // r2
  int v20; // r1

  l0_high = HIDWORD(v->l0);
  v5 = -(__int64)cond;
  HIDWORD(v4) = l0_high ^ HIDWORD(u->l0);
  LODWORD(v4) = LODWORD(v->l0) ^ LODWORD(u->l0);
  v6 = v5 & v4;
  LODWORD(v->l0) ^= v6;
  HIDWORD(v->l0) = l0_high ^ HIDWORD(v6);
  v7 = HIDWORD(u->l0);
  LODWORD(u->l0) ^= v6;
  HIDWORD(u->l0) = v7 ^ HIDWORD(v6);
  l1 = v->l1;
  l1_high = HIDWORD(v->l1);
  LODWORD(v6) = v5 & (l1 ^ LODWORD(u->l1));
  HIDWORD(v6) = HIDWORD(v5) & (l1_high ^ HIDWORD(u->l1));
  LODWORD(v->l1) = v6 ^ l1;
  HIDWORD(v->l1) = l1_high ^ HIDWORD(v6);
  v10 = HIDWORD(u->l1) ^ HIDWORD(v6);
  LODWORD(u->l1) ^= v6;
  HIDWORD(u->l1) = v10;
  l2 = v->l2;
  v12 = v5 & (l2 ^ LODWORD(u->l2));
  v13 = HIDWORD(v5) & (HIDWORD(l2) ^ HIDWORD(u->l2));
  LODWORD(v->l2) = l2 ^ v12;
  HIDWORD(v->l2) = HIDWORD(l2) ^ v13;
  v14 = HIDWORD(u->l2) ^ v13;
  LODWORD(u->l2) ^= v12;
  HIDWORD(u->l2) = v14;
  l3 = v->l3;
  l3_high = HIDWORD(v->l3);
  LODWORD(l2) = v5 & (l3 ^ LODWORD(u->l3));
  HIDWORD(l2) = HIDWORD(v5) & (l3_high ^ HIDWORD(u->l3));
  LODWORD(v->l3) = l2 ^ l3;
  HIDWORD(v->l3) = HIDWORD(l2) ^ l3_high;
  v17 = HIDWORD(u->l3) ^ HIDWORD(l2);
  LODWORD(u->l3) ^= l2;
  HIDWORD(u->l3) = v17;
  l4 = v->l4;
  l4_high = HIDWORD(v->l4);
  LODWORD(l2) = v5 & (l4 ^ LODWORD(u->l4));
  HIDWORD(l2) = HIDWORD(v5) & (l4_high ^ HIDWORD(u->l4));
  LODWORD(v->l4) = l2 ^ l4;
  HIDWORD(v->l4) = HIDWORD(l2) ^ l4_high;
  v20 = HIDWORD(u->l4) ^ HIDWORD(l2);
  LODWORD(u->l4) ^= l2;
  HIDWORD(u->l4) = v20;
}
