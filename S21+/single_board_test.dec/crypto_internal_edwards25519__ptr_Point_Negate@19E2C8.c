// crypto/internal/edwards25519.(*Point).Negate
crypto_internal_edwards25519_Point_0 *__gostk crypto_internal_edwards25519__ptr_Point_Negate(
        crypto_internal_edwards25519_Point_0 *v,
        crypto_internal_edwards25519_Point_0 *p)
{
  int v2; // r10
  int v3; // r1
  crypto_internal_edwards25519_Point_0 *b; // r2
  int i; // r0
  char *v6; // r2
  int v7; // r11
  int v8; // r3
  char l0; // t1
  char v10; // t1
  int v11; // r0
  int v12; // [sp+0h] [bp-84h]
  char *e; // [sp+4h] [bp-80h]
  interface__0 ea; // [sp+4h] [bp-80h]
  char v15; // [sp+10h] [bp-74h]
  _BYTE v16[40]; // [sp+14h] [bp-70h] BYREF
  _BYTE v17[40]; // [sp+3Ch] [bp-48h] BYREF
  crypto_internal_edwards25519_field_Element *p_t; // [sp+64h] [bp-20h]
  crypto_internal_edwards25519_field_Element *p_z; // [sp+68h] [bp-1Ch]
  crypto_internal_edwards25519_field_Element *p_y; // [sp+6Ch] [bp-18h]
  crypto_internal_edwards25519_Point_0 *v21; // [sp+70h] [bp-14h]
  crypto_internal_edwards25519_field_Element *v22; // [sp+74h] [bp-10h]
  crypto_internal_edwards25519_field_Element *v23; // [sp+78h] [bp-Ch]
  crypto_internal_edwards25519_field_Element *v24; // [sp+7Ch] [bp-8h]
  crypto_internal_edwards25519_Point_0 *v25; // [sp+80h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  b = p;
  v25 = p;
  for ( i = 0; i <= 0; i = 1 )
  {
    v21 = v25;
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECA8)(0, v17);
    v7 = *v6;
    e = v6;
    runtime_memequal();
    if ( v15 )
    {
      ((void (__fastcall *)(_DWORD, _BYTE *, crypto_internal_edwards25519_field_Element *, int, int, char *, _BYTE *))loc_8ECA8)(
        0,
        v16,
        &v21->y,
        v8,
        v12,
        e,
        v17);
      runtime_memequal();
      ea._type = (internal_abi_Type *)&RTYPE_string;
      ea.data = (void *)&buf;
      runtime_gopanic(ea);
    }

    b = p;
  }

  l0 = v->x.l0;
  v10 = b->x.l0;
  p_y = &v->y;
  v24 = &b->y;
  p_z = &v->z;
  v23 = &b->z;
  p_t = &v->t;
  v22 = &b->t;
  crypto_internal_edwards25519_field__ptr_Element_Subtract(&v->x, crypto_internal_edwards25519_field_feZero, &b->x);
  v11 = ((int (*)(void))loc_8F084)();
  ((void (__fastcall *)(int, crypto_internal_edwards25519_field_Element *, crypto_internal_edwards25519_field_Element *))loc_8F084)(
    v11,
    v23,
    p_z);
  crypto_internal_edwards25519_field__ptr_Element_Subtract(p_t, crypto_internal_edwards25519_field_feZero, v22);
  return v;
}
