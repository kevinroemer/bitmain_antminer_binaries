// crypto/internal/edwards25519.(*Point).bytes
_slice_uint8 __gostk crypto_internal_edwards25519__ptr_Point_bytes(
        crypto_internal_edwards25519_Point_0 *v,
        uint8 (*buf)[32])
{
  int v2; // r10
  int v3; // r1
  int i; // r0
  char *v5; // r2
  int v6; // r11
  int v7; // r3
  int v8; // r0
  int v9; // r0
  crypto_internal_edwards25519_field_Element *v10; // r2
  int l0_low; // r11
  int v12; // r11
  uint8 *v13; // r1
  uint8 *v14; // r1
  int v15; // [sp+0h] [bp-12Ch]
  char *e; // [sp+4h] [bp-128h]
  interface__0 ea; // [sp+4h] [bp-128h]
  _slice_uint8 b; // [sp+Ch] [bp-120h]
  char v19; // [sp+10h] [bp-11Ch]
  uint8 v20[32]; // [sp+18h] [bp-114h] BYREF
  uint8 out[32]; // [sp+38h] [bp-F4h] BYREF
  crypto_internal_edwards25519_field_Element v22; // [sp+58h] [bp-D4h] BYREF
  crypto_internal_edwards25519_field_Element v23; // [sp+80h] [bp-ACh] BYREF
  crypto_internal_edwards25519_field_Element v24; // [sp+A8h] [bp-84h] BYREF
  _BYTE v25[40]; // [sp+D0h] [bp-5Ch] BYREF
  _BYTE v26[40]; // [sp+F8h] [bp-34h] BYREF
  crypto_internal_edwards25519_field_Element *a; // [sp+120h] [bp-Ch]
  crypto_internal_edwards25519_Point_0 *v28; // [sp+124h] [bp-8h]
  crypto_internal_edwards25519_Point_0 *v29; // [sp+128h] [bp-4h]
  _slice_uint8 result; // [sp+138h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v29 = v;
  for ( i = 0; i <= 0; i = 1 )
  {
    v28 = v29;
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECA8)(0, v26);
    v6 = *v5;
    e = v5;
    runtime_memequal();
    if ( v19 )
    {
      ((void (__fastcall *)(_DWORD, _BYTE *, crypto_internal_edwards25519_field_Element *, int, int, char *, _BYTE *))loc_8ECA8)(
        0,
        v25,
        &v28->y,
        v7,
        v15,
        e,
        v26);
      runtime_memequal();
      ea._type = (internal_abi_Type *)&RTYPE_string;
      ea.data = (void *)&::buf;
      runtime_gopanic(ea);
    }
  }

  v8 = ((int (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v22);
  v9 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v8, &v24);
  ((void (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v9, &v23);
  l0_low = SLOBYTE(v10->l0);
  crypto_internal_edwards25519_field__ptr_Element_Invert(&v22, v10 + 2);
  a = &v->y;
  crypto_internal_edwards25519_field_feMulGeneric(&v24, &v->x, &v22);
  crypto_internal_edwards25519_field_feMulGeneric(&v23, a, &v22);
  v12 = (*buf)[0];
  v13 = out;
  do
  {
    *v13++ = 0;
  }
  while ( (int)v13 <= (int)&out[31] );

  if ( buf != (uint8 (*)[32])crypto_internal_edwards25519_field__ptr_Element_bytes(&v23, (uint8 (*)[32])out).array )
  {
    runtime_memmove();
  }

  v14 = v20;
  do
  {
    *v14++ = 0;
  }
  while ( (int)v14 <= (int)&v20[31] );

  b = crypto_internal_edwards25519_field__ptr_Element_bytes(&v24, (uint8 (*)[32])v20);
  if ( !b.len )
  {
    runtime_panicIndex();
  }

  (*buf)[31] |= (*b.array & 1) << 7;
  result.array = (uint8 *)buf;
  result.len = 32;
  result.cap = 32;
  return result;
}
