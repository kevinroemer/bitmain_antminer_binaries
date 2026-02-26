// crypto/internal/edwards25519.(*projP1xP1).Double
crypto_internal_edwards25519_projP1xP1 *__gostk crypto_internal_edwards25519__ptr_projP1xP1_Double(
        crypto_internal_edwards25519_projP1xP1 *v,
        crypto_internal_edwards25519_projP2 *p)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int l0_low; // r11
  int v8; // r11
  crypto_internal_edwards25519_field_Element b; // [sp+14h] [bp-B0h] BYREF
  crypto_internal_edwards25519_field_Element v10; // [sp+3Ch] [bp-88h] BYREF
  crypto_internal_edwards25519_field_Element v11; // [sp+64h] [bp-60h] BYREF
  crypto_internal_edwards25519_field_Element v12; // [sp+8Ch] [bp-38h] BYREF
  crypto_internal_edwards25519_field_Element *p_Z; // [sp+B4h] [bp-10h]
  crypto_internal_edwards25519_field_Element *a; // [sp+B8h] [bp-Ch]
  crypto_internal_edwards25519_field_Element *v15; // [sp+BCh] [bp-8h]
  crypto_internal_edwards25519_field_Element *p_Y; // [sp+C0h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v12);
  v5 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v4, &v10);
  v6 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v5, &b);
  ((void (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v6, &v11);
  l0_low = SLOBYTE(p->X.l0);
  a = &p->Y;
  p_Z = &p->Z;
  crypto_internal_edwards25519_field_feSquareGeneric(&v12, &p->X);
  crypto_internal_edwards25519_field_feSquareGeneric(&v10, a);
  crypto_internal_edwards25519_field_feSquareGeneric(&b, p_Z);
  crypto_internal_edwards25519_field__ptr_Element_Add(&b, &b, &b);
  crypto_internal_edwards25519_field__ptr_Element_Add(&v11, &p->X, a);
  crypto_internal_edwards25519_field_feSquareGeneric(&v11, &v11);
  v8 = SLOBYTE(v->X.l0);
  p_Y = &v->Y;
  crypto_internal_edwards25519_field__ptr_Element_Add(&v->Y, &v10, &v12);
  v15 = &v->Z;
  crypto_internal_edwards25519_field__ptr_Element_Subtract(&v->Z, &v10, &v12);
  crypto_internal_edwards25519_field__ptr_Element_Subtract(&v->X, &v11, p_Y);
  crypto_internal_edwards25519_field__ptr_Element_Subtract(&v->T, &b, v15);
  return v;
}
