// crypto/internal/nistec.(*P224Point).Set
crypto_internal_nistec_P224Point *__gostk crypto_internal_nistec__ptr_P224Point_Set(
        crypto_internal_nistec_P224Point *p,
        crypto_internal_nistec_P224Point *q)
{
  int v2; // r10
  int v3; // r1
  _ptr_crypto_internal_nistec_fiat_P224Element x; // r2
  _ptr_crypto_internal_nistec_fiat_P224Element v5; // r1
  _ptr_crypto_internal_nistec_fiat_P224Element y; // r2
  int v7; // r3
  int v8; // r1
  _ptr_crypto_internal_nistec_fiat_P224Element z; // r2
  int v10; // r3
  int v11; // r1

  v3 = *(_DWORD *)(v2 + 8);
  x = p->x;
  v5 = q->x;
  ((void (*)(void))loc_8F094)();
  y = p->y;
  v8 = *(_DWORD *)(v7 + 4);
  ((void (*)(void))loc_8F094)();
  z = p->z;
  v11 = *(_DWORD *)(v10 + 8);
  ((void (*)(void))loc_8F094)();
  return p;
}
