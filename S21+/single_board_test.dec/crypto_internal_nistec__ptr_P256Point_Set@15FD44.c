// crypto/internal/nistec.(*P256Point).Set
crypto_internal_nistec_P256Point *__gostk crypto_internal_nistec__ptr_P256Point_Set(
        crypto_internal_nistec_P256Point *p,
        crypto_internal_nistec_P256Point *q)
{
  int v2; // r10
  int v3; // r1
  _ptr_crypto_internal_nistec_fiat_P256Element x; // r2
  _ptr_crypto_internal_nistec_fiat_P256Element v5; // r1
  _ptr_crypto_internal_nistec_fiat_P256Element y; // r2
  int v7; // r3
  int v8; // r1
  _ptr_crypto_internal_nistec_fiat_P256Element z; // r2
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
