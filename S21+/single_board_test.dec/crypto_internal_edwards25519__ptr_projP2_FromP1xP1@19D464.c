// crypto/internal/edwards25519.(*projP2).FromP1xP1
crypto_internal_edwards25519_projP2 *__gostk crypto_internal_edwards25519__ptr_projP2_FromP1xP1(
        crypto_internal_edwards25519_projP2 *v,
        crypto_internal_edwards25519_projP1xP1 *p)
{
  int v2; // r10
  int v3; // r1
  char l0; // t1
  int l0_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  l0 = v->X.l0;
  l0_low = SLOBYTE(p->X.l0);
  crypto_internal_edwards25519_field_feMulGeneric(&v->X, &p->X, &p->T);
  crypto_internal_edwards25519_field_feMulGeneric(&v->Y, &p->Y, &p->Z);
  crypto_internal_edwards25519_field_feMulGeneric(&v->Z, &p->Z, &p->T);
  return v;
}
