// crypto/internal/nistec.(*P256Point).Select
crypto_internal_nistec_P256Point *__gostk crypto_internal_nistec__ptr_P256Point_Select(
        crypto_internal_nistec_P256Point *q,
        crypto_internal_nistec_P256Point *p1,
        crypto_internal_nistec_P256Point *p2,
        int cond)
{
  int v4; // r10
  int v5; // r1
  char v6; // t1
  char v7; // t1
  int v8; // r11
  char v9; // t1
  char v10; // t1
  int v11; // r11
  char v12; // t1
  char v13; // t1
  int v14; // r11

  v5 = *(_DWORD *)(v4 + 8);
  v6 = q->x->x[0];
  v7 = p1->x->x[0];
  v8 = p2->x->x[0];
  crypto_internal_nistec_fiat_p256Selectznz((uint64 (*)[4])q->x, cond, (uint64 (*)[4])p2->x, (uint64 (*)[4])p1->x);
  v9 = q->y->x[0];
  v10 = p1->y->x[0];
  v11 = p2->y->x[0];
  crypto_internal_nistec_fiat_p256Selectznz((uint64 (*)[4])q->y, cond, (uint64 (*)[4])p2->y, (uint64 (*)[4])p1->y);
  v12 = q->z->x[0];
  v13 = p1->z->x[0];
  v14 = p2->z->x[0];
  crypto_internal_nistec_fiat_p256Selectznz((uint64 (*)[4])q->z, cond, (uint64 (*)[4])p2->z, (uint64 (*)[4])p1->z);
  return q;
}
