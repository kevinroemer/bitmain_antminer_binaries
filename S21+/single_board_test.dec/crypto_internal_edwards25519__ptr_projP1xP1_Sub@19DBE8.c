// crypto/internal/edwards25519.(*projP1xP1).Sub
crypto_internal_edwards25519_projP1xP1 *__gostk crypto_internal_edwards25519__ptr_projP1xP1_Sub(
        crypto_internal_edwards25519_projP1xP1 *v,
        crypto_internal_edwards25519_Point_0 *p,
        crypto_internal_edwards25519_projCached *q)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int l0_low; // r11
  int v11; // r11
  int v12; // r11
  crypto_internal_edwards25519_field_Element v13; // [sp+14h] [bp-104h] BYREF
  crypto_internal_edwards25519_field_Element v14; // [sp+3Ch] [bp-DCh] BYREF
  crypto_internal_edwards25519_field_Element v15; // [sp+64h] [bp-B4h] BYREF
  crypto_internal_edwards25519_field_Element v16; // [sp+8Ch] [bp-8Ch] BYREF
  crypto_internal_edwards25519_field_Element v17; // [sp+B4h] [bp-64h] BYREF
  crypto_internal_edwards25519_field_Element v18; // [sp+DCh] [bp-3Ch] BYREF
  crypto_internal_edwards25519_field_Element *v19; // [sp+104h] [bp-14h]
  crypto_internal_edwards25519_field_Element *b; // [sp+108h] [bp-10h]
  crypto_internal_edwards25519_field_Element *p_z; // [sp+10Ch] [bp-Ch]
  crypto_internal_edwards25519_field_Element *p_t; // [sp+110h] [bp-8h]
  crypto_internal_edwards25519_field_Element *a; // [sp+114h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = ((int (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v14);
  v6 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v5, &v15);
  v7 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v6, &v17);
  v8 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v7, &v18);
  v9 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v8, &v16);
  ((void (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v9, &v13);
  l0_low = SLOBYTE(p->x.l0);
  a = &p->y;
  crypto_internal_edwards25519_field__ptr_Element_Add(&v14, &p->y, &p->x);
  crypto_internal_edwards25519_field__ptr_Element_Subtract(&v15, a, &p->x);
  v11 = SLOBYTE(q->YplusX.l0);
  p_t = &p->t;
  b = &q->T2d;
  p_z = &p->z;
  v19 = &q->Z;
  crypto_internal_edwards25519_field_feMulGeneric(&v17, &v14, &q->YminusX);
  crypto_internal_edwards25519_field_feMulGeneric(&v18, &v15, &q->YplusX);
  crypto_internal_edwards25519_field_feMulGeneric(&v16, p_t, b);
  crypto_internal_edwards25519_field_feMulGeneric(&v13, p_z, v19);
  crypto_internal_edwards25519_field__ptr_Element_Add(&v13, &v13, &v13);
  v12 = SLOBYTE(v->X.l0);
  crypto_internal_edwards25519_field__ptr_Element_Subtract(&v->X, &v17, &v18);
  crypto_internal_edwards25519_field__ptr_Element_Add(&v->Y, &v17, &v18);
  crypto_internal_edwards25519_field__ptr_Element_Subtract(&v->Z, &v13, &v16);
  crypto_internal_edwards25519_field__ptr_Element_Add(&v->T, &v13, &v16);
  return v;
}
