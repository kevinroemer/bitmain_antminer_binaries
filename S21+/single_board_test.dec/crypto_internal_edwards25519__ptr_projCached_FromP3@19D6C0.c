// crypto/internal/edwards25519.(*projCached).FromP3
crypto_internal_edwards25519_projCached *__gostk crypto_internal_edwards25519__ptr_projCached_FromP3(
        crypto_internal_edwards25519_projCached *v,
        crypto_internal_edwards25519_Point_0 *p)
{
  int v2; // r10
  int v3; // r1
  char l0; // t1
  int l0_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  l0 = v->YplusX.l0;
  l0_low = SLOBYTE(p->x.l0);
  crypto_internal_edwards25519_field__ptr_Element_Add(&v->YplusX, &p->y, &p->x);
  crypto_internal_edwards25519_field__ptr_Element_Subtract(&v->YminusX, &p->y, &p->x);
  ((void (*)(void))loc_8F084)();
  crypto_internal_edwards25519_field_feMulGeneric(&v->T2d, &p->t, crypto_internal_edwards25519_d2);
  return v;
}
