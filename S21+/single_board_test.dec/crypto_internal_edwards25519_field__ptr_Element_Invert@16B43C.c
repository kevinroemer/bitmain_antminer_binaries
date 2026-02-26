// crypto/internal/edwards25519/field.(*Element).Invert
crypto_internal_edwards25519_field_Element *__gostk crypto_internal_edwards25519_field__ptr_Element_Invert(
        crypto_internal_edwards25519_field_Element *v,
        crypto_internal_edwards25519_field_Element *z)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int j; // r0
  int k; // r0
  int m; // r0
  int n; // r0
  int ii; // r0
  int jj; // r0
  int kk; // r0
  crypto_internal_edwards25519_field_Element b; // [sp+10h] [bp-184h] BYREF
  crypto_internal_edwards25519_field_Element v20; // [sp+38h] [bp-15Ch] BYREF
  crypto_internal_edwards25519_field_Element v21; // [sp+60h] [bp-134h] BYREF
  crypto_internal_edwards25519_field_Element v22; // [sp+88h] [bp-10Ch] BYREF
  crypto_internal_edwards25519_field_Element v23; // [sp+B0h] [bp-E4h] BYREF
  crypto_internal_edwards25519_field_Element v24; // [sp+D8h] [bp-BCh] BYREF
  crypto_internal_edwards25519_field_Element a; // [sp+100h] [bp-94h] BYREF
  crypto_internal_edwards25519_field_Element v26; // [sp+128h] [bp-6Ch] BYREF
  crypto_internal_edwards25519_field_Element v27; // [sp+150h] [bp-44h] BYREF
  int v28; // [sp+178h] [bp-1Ch]
  int v29; // [sp+17Ch] [bp-18h]
  int v30; // [sp+180h] [bp-14h]
  int v31; // [sp+184h] [bp-10h]
  int v32; // [sp+188h] [bp-Ch]
  int v33; // [sp+18Ch] [bp-8h]
  int i; // [sp+190h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &a);
  v5 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v4, &b);
  v6 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v5, &v26);
  v7 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v6, &v20);
  v8 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v7, &v23);
  v9 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v8, &v22);
  v10 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v9, &v21);
  v11 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v10, &v24);
  ((void (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v11, &v27);
  crypto_internal_edwards25519_field_feSquareGeneric(&a, z);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &a);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  crypto_internal_edwards25519_field_feMulGeneric(&b, &v27, z);
  crypto_internal_edwards25519_field_feMulGeneric(&v26, &b, &a);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v26);
  crypto_internal_edwards25519_field_feMulGeneric(&v20, &v27, &b);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v20);
  for ( j = 0; j < 4; j = i )
  {
    i = j + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&v23, &v27, &v20);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v23);
  for ( k = 0; k < 9; k = v33 )
  {
    v33 = k + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&v22, &v27, &v23);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v22);
  for ( m = 0; m < 19; m = v32 )
  {
    v32 = m + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&v27, &v27, &v22);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  for ( n = 0; n < 9; n = v31 )
  {
    v31 = n + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&v21, &v27, &v23);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v21);
  for ( ii = 0; ii < 49; ii = v30 )
  {
    v30 = ii + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&v24, &v27, &v21);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v24);
  for ( jj = 0; jj < 99; jj = v29 )
  {
    v29 = jj + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&v27, &v27, &v24);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  for ( kk = 0; kk < 49; kk = v28 )
  {
    v28 = kk + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&v27, &v27, &v21);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  crypto_internal_edwards25519_field_feSquareGeneric(&v27, &v27);
  crypto_internal_edwards25519_field_feMulGeneric(v, &v27, &v26);
  return v;
}
