// crypto/internal/edwards25519/field.(*Element).Pow22523
crypto_internal_edwards25519_field_Element *__gostk crypto_internal_edwards25519_field__ptr_Element_Pow22523(
        crypto_internal_edwards25519_field_Element *v,
        crypto_internal_edwards25519_field_Element *x)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  int j; // r0
  int k; // r0
  int m; // r0
  int n; // r0
  int ii; // r0
  int jj; // r0
  int kk; // r0
  crypto_internal_edwards25519_field_Element v13; // [sp+10h] [bp-94h] BYREF
  crypto_internal_edwards25519_field_Element b; // [sp+38h] [bp-6Ch] BYREF
  crypto_internal_edwards25519_field_Element a; // [sp+60h] [bp-44h] BYREF
  int v16; // [sp+88h] [bp-1Ch]
  int v17; // [sp+8Ch] [bp-18h]
  int v18; // [sp+90h] [bp-14h]
  int v19; // [sp+94h] [bp-10h]
  int v20; // [sp+98h] [bp-Ch]
  int v21; // [sp+9Ch] [bp-8h]
  int i; // [sp+A0h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &a);
  v5 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v4, &b);
  ((void (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v5, &v13);
  crypto_internal_edwards25519_field_feSquareGeneric(&a, x);
  crypto_internal_edwards25519_field_feSquareGeneric(&b, &a);
  crypto_internal_edwards25519_field_feSquareGeneric(&b, &b);
  crypto_internal_edwards25519_field_feMulGeneric(&b, x, &b);
  crypto_internal_edwards25519_field_feMulGeneric(&a, &a, &b);
  crypto_internal_edwards25519_field_feSquareGeneric(&a, &a);
  crypto_internal_edwards25519_field_feMulGeneric(&a, &b, &a);
  crypto_internal_edwards25519_field_feSquareGeneric(&b, &a);
  for ( j = 1; j < 5; j = i )
  {
    i = j + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&b, &b);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&a, &b, &a);
  crypto_internal_edwards25519_field_feSquareGeneric(&b, &a);
  for ( k = 1; k < 10; k = v21 )
  {
    v21 = k + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&b, &b);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&b, &b, &a);
  crypto_internal_edwards25519_field_feSquareGeneric(&v13, &b);
  for ( m = 1; m < 20; m = v20 )
  {
    v20 = m + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&v13, &v13);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&b, &v13, &b);
  crypto_internal_edwards25519_field_feSquareGeneric(&b, &b);
  for ( n = 1; n < 10; n = v19 )
  {
    v19 = n + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&b, &b);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&a, &b, &a);
  crypto_internal_edwards25519_field_feSquareGeneric(&b, &a);
  for ( ii = 1; ii < 50; ii = v18 )
  {
    v18 = ii + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&b, &b);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&b, &b, &a);
  crypto_internal_edwards25519_field_feSquareGeneric(&v13, &b);
  for ( jj = 1; jj < 100; jj = v17 )
  {
    v17 = jj + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&v13, &v13);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&b, &v13, &b);
  crypto_internal_edwards25519_field_feSquareGeneric(&b, &b);
  for ( kk = 1; kk < 50; kk = v16 )
  {
    v16 = kk + 1;
    crypto_internal_edwards25519_field_feSquareGeneric(&b, &b);
  }

  crypto_internal_edwards25519_field_feMulGeneric(&a, &b, &a);
  crypto_internal_edwards25519_field_feSquareGeneric(&a, &a);
  crypto_internal_edwards25519_field_feSquareGeneric(&a, &a);
  crypto_internal_edwards25519_field_feMulGeneric(v, &a, x);
  return v;
}
