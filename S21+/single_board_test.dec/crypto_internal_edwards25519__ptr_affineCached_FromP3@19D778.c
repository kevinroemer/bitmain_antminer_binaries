// crypto/internal/edwards25519.(*affineCached).FromP3
crypto_internal_edwards25519_affineCached *__gostk crypto_internal_edwards25519__ptr_affineCached_FromP3(
        crypto_internal_edwards25519_affineCached *v,
        crypto_internal_edwards25519_Point_0 *p)
{
  int v2; // r10
  int v3; // r1
  char l0; // t1
  int l0_low; // r11
  crypto_internal_edwards25519_field_Element b; // [sp+14h] [bp-34h] BYREF
  crypto_internal_edwards25519_field_Element *p_T2d; // [sp+3Ch] [bp-Ch]
  crypto_internal_edwards25519_field_Element *a; // [sp+40h] [bp-8h]
  crypto_internal_edwards25519_field_Element *z; // [sp+44h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  l0 = v->YplusX.l0;
  l0_low = SLOBYTE(p->x.l0);
  crypto_internal_edwards25519_field__ptr_Element_Add(&v->YplusX, &p->y, &p->x);
  a = &v->YminusX;
  crypto_internal_edwards25519_field__ptr_Element_Subtract(&v->YminusX, &p->y, &p->x);
  p_T2d = &v->T2d;
  z = &p->z;
  crypto_internal_edwards25519_field_feMulGeneric(&v->T2d, &p->t, crypto_internal_edwards25519_d2);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &b);
  crypto_internal_edwards25519_field__ptr_Element_Invert(&b, z);
  crypto_internal_edwards25519_field_feMulGeneric(&v->YplusX, &v->YplusX, &b);
  crypto_internal_edwards25519_field_feMulGeneric(a, a, &b);
  crypto_internal_edwards25519_field_feMulGeneric(p_T2d, p_T2d, &b);
  return v;
}
