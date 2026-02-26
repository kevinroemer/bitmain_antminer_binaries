// crypto/ecdh.x25519ScalarMult
void __gostk crypto_ecdh_x25519ScalarMult(_slice_uint8 dst, _slice_uint8 scalar, _slice_uint8 point)
{
  int v3; // r10
  int v4; // r1
  char *v5; // r1
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r1
  uint8 *v15; // r1
  uint8 out[32]; // [sp+20h] [bp-164h] BYREF
  _BYTE v17[31]; // [sp+40h] [bp-144h] BYREF
  char v18; // [sp+5Fh] [bp-125h] BYREF
  crypto_internal_edwards25519_field_Element b; // [sp+60h] [bp-124h] BYREF
  crypto_internal_edwards25519_field_Element z; // [sp+88h] [bp-FCh] BYREF
  crypto_internal_edwards25519_field_Element u; // [sp+B0h] [bp-D4h] BYREF
  crypto_internal_edwards25519_field_Element a; // [sp+D8h] [bp-ACh] BYREF
  crypto_internal_edwards25519_field_Element v; // [sp+100h] [bp-84h] BYREF
  crypto_internal_edwards25519_field_Element x; // [sp+128h] [bp-5Ch] BYREF
  crypto_internal_edwards25519_field_Element v25; // [sp+150h] [bp-34h] BYREF
  int swap; // [sp+178h] [bp-Ch]
  int pos; // [sp+17Ch] [bp-8h]
  int v28; // [sp+180h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = v17;
  do
  {
    *v5++ = 0;
  }
  while ( (int)v5 <= (int)&v18 );

  if ( scalar.array != v17 )
  {
    runtime_memmove();
  }

  v17[0] &= 248u;
  v18 = v18 & 0x3F | 0x40;
  v6 = ((int (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v);
  v7 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v6, &a);
  v8 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v7, &z);
  v9 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v8, &u);
  v10 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v9, &b);
  v11 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v10, &v25);
  ((void (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v11, &x);
  crypto_internal_edwards25519_field__ptr_Element_SetBytes(&v, point);
  ((void (*)(void))loc_8F084)();
  v12 = ((int (*)(void))loc_8F084)();
  ((void (__fastcall *)(int, crypto_internal_edwards25519_field_Element *, crypto_internal_edwards25519_field_Element *))loc_8F084)(
    v12,
    crypto_internal_edwards25519_field_feOne,
    &b);
  v13 = 254;
  v14 = 0;
  while ( v13 >= 0 )
  {
    if ( (unsigned int)(v13 >> 3) >= 32 )
    {
      runtime_panicIndex();
    }

    pos = v13;
    v28 = ((unsigned __int8)v17[v13 >> 3] >> (v13 & 7)) & 1;
    swap = v14 ^ v28;
    crypto_internal_edwards25519_field__ptr_Element_Swap(&a, &u, v14 ^ v28);
    crypto_internal_edwards25519_field__ptr_Element_Swap(&z, &b, swap);
    crypto_internal_edwards25519_field__ptr_Element_Subtract(&v25, &u, &b);
    crypto_internal_edwards25519_field__ptr_Element_Subtract(&x, &a, &z);
    crypto_internal_edwards25519_field__ptr_Element_Add(&a, &a, &z);
    crypto_internal_edwards25519_field__ptr_Element_Add(&z, &u, &b);
    --pos;
    crypto_internal_edwards25519_field_feMulGeneric(&b, &v25, &a);
    crypto_internal_edwards25519_field_feMulGeneric(&z, &z, &x);
    crypto_internal_edwards25519_field_feSquareGeneric(&v25, &x);
    crypto_internal_edwards25519_field_feSquareGeneric(&x, &a);
    crypto_internal_edwards25519_field__ptr_Element_Add(&u, &b, &z);
    crypto_internal_edwards25519_field__ptr_Element_Subtract(&z, &b, &z);
    crypto_internal_edwards25519_field_feMulGeneric(&a, &x, &v25);
    crypto_internal_edwards25519_field__ptr_Element_Subtract(&x, &x, &v25);
    crypto_internal_edwards25519_field_feSquareGeneric(&z, &z);
    crypto_internal_edwards25519_field__ptr_Element_Mult32(&b, &x, 121666u);
    crypto_internal_edwards25519_field_feSquareGeneric(&u, &u);
    crypto_internal_edwards25519_field__ptr_Element_Add(&v25, &v25, &b);
    crypto_internal_edwards25519_field_feMulGeneric(&b, &v, &z);
    crypto_internal_edwards25519_field_feMulGeneric(&z, &x, &v25);
    v13 = pos;
    v14 = v28;
  }

  swap = v14;
  crypto_internal_edwards25519_field__ptr_Element_Swap(&a, &u, v14);
  crypto_internal_edwards25519_field__ptr_Element_Swap(&z, &b, swap);
  crypto_internal_edwards25519_field__ptr_Element_Invert(&z, &z);
  crypto_internal_edwards25519_field_feMulGeneric(&a, &a, &z);
  v15 = out;
  do
  {
    *v15++ = 0;
  }
  while ( (int)v15 <= (int)&out[31] );

  if ( dst.array != crypto_internal_edwards25519_field__ptr_Element_bytes(&a, (uint8 (*)[32])out).array )
  {
    runtime_memmove();
  }
}
