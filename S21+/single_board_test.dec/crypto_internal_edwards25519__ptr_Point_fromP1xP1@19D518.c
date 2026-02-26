// crypto/internal/edwards25519.(*Point).fromP1xP1
crypto_internal_edwards25519_Point_0 *__gostk crypto_internal_edwards25519__ptr_Point_fromP1xP1(
        crypto_internal_edwards25519_Point_0 *v,
        crypto_internal_edwards25519_projP1xP1 *p)
{
  int v2; // r10
  int v3; // r1
  char l0; // t1
  int l0_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  l0 = v->x.l0;
  l0_low = SLOBYTE(p->X.l0);
  crypto_internal_edwards25519_field_feMulGeneric(&v->x, &p->X, &p->T);
  crypto_internal_edwards25519_field_feMulGeneric(&v->y, &p->Y, &p->Z);
  crypto_internal_edwards25519_field_feMulGeneric(&v->z, &p->Z, &p->T);
  crypto_internal_edwards25519_field_feMulGeneric(&v->t, &p->X, &p->Y);
  return v;
}
