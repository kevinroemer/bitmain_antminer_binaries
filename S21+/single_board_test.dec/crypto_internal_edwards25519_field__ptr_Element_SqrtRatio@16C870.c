// crypto/internal/edwards25519/field.(*Element).SqrtRatio
retval_16C870 __gostk crypto_internal_edwards25519_field__ptr_Element_SqrtRatio(
        crypto_internal_edwards25519_field_Element *r,
        crypto_internal_edwards25519_field_Element *u,
        crypto_internal_edwards25519_field_Element *v)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r2
  crypto_internal_edwards25519_field_Element *b; // [sp+Ch] [bp-160h]
  crypto_internal_edwards25519_field_Element *ba; // [sp+Ch] [bp-160h]
  int flippedSignSqrt; // [sp+14h] [bp-158h]
  int correctSignSqrt; // [sp+18h] [bp-154h]
  int v11; // [sp+1Ch] [bp-150h]
  crypto_internal_edwards25519_field_Element v12; // [sp+20h] [bp-14Ch] BYREF
  crypto_internal_edwards25519_field_Element v13; // [sp+48h] [bp-124h] BYREF
  crypto_internal_edwards25519_field_Element v14; // [sp+70h] [bp-FCh] BYREF
  crypto_internal_edwards25519_field_Element x; // [sp+98h] [bp-D4h] BYREF
  crypto_internal_edwards25519_field_Element v16; // [sp+C0h] [bp-ACh] BYREF
  crypto_internal_edwards25519_field_Element a; // [sp+E8h] [bp-84h] BYREF
  crypto_internal_edwards25519_field_Element v18; // [sp+110h] [bp-5Ch] BYREF
  int v19; // [sp+138h] [bp-34h]
  int v20; // [sp+13Ch] [bp-30h]
  crypto_internal_edwards25519_field_Element v21; // [sp+140h] [bp-2Ch] BYREF
  crypto_internal_edwards25519_field_Element *uNeg; // [sp+168h] [bp-4h]
  retval_16C870 R; // [sp+17Ch] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = ((int (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v18);
  ((void (__fastcall *)(int, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(v5, &a);
  crypto_internal_edwards25519_field_feSquareGeneric(&a, v);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v16);
  crypto_internal_edwards25519_field_feMulGeneric(&v18, &a, v);
  crypto_internal_edwards25519_field_feMulGeneric(&v16, u, &v18);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &x);
  crypto_internal_edwards25519_field_feSquareGeneric(&v18, &a);
  crypto_internal_edwards25519_field_feMulGeneric(&x, &v16, &v18);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v14);
  b = crypto_internal_edwards25519_field__ptr_Element_Pow22523(&v18, &x);
  crypto_internal_edwards25519_field_feMulGeneric(&v14, &v16, b);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v13);
  crypto_internal_edwards25519_field_feSquareGeneric(&v18, &v14);
  crypto_internal_edwards25519_field_feMulGeneric(&v13, v, &v18);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v12);
  uNeg = crypto_internal_edwards25519_field__ptr_Element_Subtract(&v12, crypto_internal_edwards25519_field_feZero, u);
  correctSignSqrt = crypto_internal_edwards25519_field__ptr_Element_Equal(&v13, u);
  flippedSignSqrt = crypto_internal_edwards25519_field__ptr_Element_Equal(&v13, uNeg);
  v20 = flippedSignSqrt | correctSignSqrt;
  crypto_internal_edwards25519_field_feMulGeneric(&v18, uNeg, crypto_internal_edwards25519_field_sqrtM1);
  ba = (crypto_internal_edwards25519_field_Element *)crypto_internal_edwards25519_field__ptr_Element_Equal(&v13, &v18);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(
    0,
    &v21,
    ba);
  v11 = v6 | flippedSignSqrt;
  v19 = (v6 | flippedSignSqrt) >> 31;
  crypto_internal_edwards25519_field_feMulGeneric(&v21, &v14, crypto_internal_edwards25519_field_sqrtM1);
  v14.l0 = -__SPAIR64__(v19, v11) & v21.l0
         | __PAIR64__(
             HIDWORD(v14.l0) & (unsigned int)~((unsigned __int64)-__SPAIR64__(v19, v11) >> 32),
             v14.l0 & (v11 - 1));
  v14.l1 = -__SPAIR64__(v19, v11) & v21.l1
         | __PAIR64__(
             HIDWORD(v14.l1) & (unsigned int)~((unsigned __int64)-__SPAIR64__(v19, v11) >> 32),
             v14.l1 & (v11 - 1));
  v14.l2 = -__SPAIR64__(v19, v11) & v21.l2
         | __PAIR64__(
             HIDWORD(v14.l2) & (unsigned int)~((unsigned __int64)-__SPAIR64__(v19, v11) >> 32),
             v14.l2 & (v11 - 1));
  v14.l3 = -__SPAIR64__(v19, v11) & v21.l3
         | __PAIR64__(
             HIDWORD(v14.l3) & (unsigned int)~((unsigned __int64)-__SPAIR64__(v19, v11) >> 32),
             v14.l3 & (v11 - 1));
  v14.l4 = -__SPAIR64__(v19, v11) & v21.l4
         | __PAIR64__(
             HIDWORD(v14.l4) & (unsigned int)~((unsigned __int64)-__SPAIR64__(v19, v11) >> 32),
             v14.l4 & (v11 - 1));
  crypto_internal_edwards25519_field__ptr_Element_Absolute(r, &v14);
  R.R = r;
  R.wasSquare = v20;
  return R;
}
