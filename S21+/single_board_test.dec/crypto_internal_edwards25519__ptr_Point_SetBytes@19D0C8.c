// crypto/internal/edwards25519.(*Point).SetBytes
retval_19D0C8 __gostk crypto_internal_edwards25519__ptr_Point_SetBytes(
        crypto_internal_edwards25519_Point_0 *v,
        _slice_uint8 x)
{
  int v2; // r10
  int v3; // r1
  crypto_internal_edwards25519_field_Element *v4; // r2
  crypto_internal_edwards25519_field_Element *v5; // r2
  crypto_internal_edwards25519_field_Element *v6; // r2
  int v7; // r0
  int l0_high; // r5
  crypto_internal_edwards25519_field_Element *v9; // r1
  bool v10; // cf
  int v11; // r0
  int v12; // r8
  int v13; // r7
  int v14; // r5
  int l1_high; // r6
  int v16; // r5
  int l2_high; // r6
  int v18; // r5
  int l3_high; // r6
  int v20; // r3
  int l4_high; // r4
  int v22; // r0
  int v23; // r0
  int v24; // r3
  _DWORD *xa; // [sp+8h] [bp-118h]
  _DWORD *xb; // [sp+8h] [bp-118h]
  crypto_internal_edwards25519_field_Element *x_8b; // [sp+10h] [bp-110h]
  retval_16C870 x_8; // [sp+10h] [bp-110h]
  crypto_internal_edwards25519_field_Element *x_8a; // [sp+10h] [bp-110h]
  retval_16B920 v30; // [sp+14h] [bp-10Ch]
  crypto_internal_edwards25519_field_Element v31; // [sp+20h] [bp-100h] BYREF
  crypto_internal_edwards25519_field_Element r; // [sp+48h] [bp-D8h] BYREF
  crypto_internal_edwards25519_field_Element v33; // [sp+70h] [bp-B0h] BYREF
  crypto_internal_edwards25519_field_Element v34; // [sp+98h] [bp-88h] BYREF
  crypto_internal_edwards25519_field_Element a; // [sp+C0h] [bp-60h] BYREF
  crypto_internal_edwards25519_field_Element v36; // [sp+E8h] [bp-38h] BYREF
  crypto_internal_edwards25519_field_Element *y; // [sp+110h] [bp-10h]
  crypto_internal_edwards25519_field_Element *xx; // [sp+114h] [bp-Ch]
  crypto_internal_edwards25519_field_Element *p_y; // [sp+118h] [bp-8h]
  crypto_internal_edwards25519_field_Element *u; // [sp+11Ch] [bp-4h]
  retval_19D0C8 result; // [sp+134h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v36);
  v30 = crypto_internal_edwards25519_field__ptr_Element_SetBytes(&v36, x);
  if ( v30._r1.tab )
  {
    xb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    xb[1] = 43;
    *xb = "edwards25519: invalid point encoding length";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = xb;
  }
  else
  {
    y = v30._r0;
    ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &a);
    crypto_internal_edwards25519_field_feSquareGeneric(&a, v4);
    ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v34);
    u = crypto_internal_edwards25519_field__ptr_Element_Subtract(&v34, &a, crypto_internal_edwards25519_feOne);
    ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v33);
    crypto_internal_edwards25519_field_feMulGeneric(&v33, &a, crypto_internal_edwards25519_d);
    x_8b = crypto_internal_edwards25519_field__ptr_Element_Add(&v33, &v33, crypto_internal_edwards25519_feOne);
    ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(
      0,
      &r,
      x_8b);
    x_8 = crypto_internal_edwards25519_field__ptr_Element_SqrtRatio(&r, u, v5);
    if ( x_8.wasSquare )
    {
      xx = x_8.R;
      ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v31);
      x_8a = crypto_internal_edwards25519_field__ptr_Element_Subtract(
               &v31,
               crypto_internal_edwards25519_field_feZero,
               v6);
      if ( x.len <= 31u )
      {
        runtime_panicIndex();
      }

      v7 = x.array[31] >> 7;
      l0_high = HIDWORD(x_8a->l0);
      v9 = xx;
      v10 = v7 == 0;
      v11 = -v7;
      v12 = -!v10;
      v13 = !v10 ? 0 : HIDWORD(xx->l0);
      LODWORD(xx->l0) = v11 & x_8a->l0 | xx->l0 & ~v11;
      HIDWORD(v9->l0) = v12 & l0_high | v13;
      v14 = v12 & HIDWORD(x_8a->l1);
      l1_high = HIDWORD(v9->l1);
      LODWORD(v9->l1) = v11 & x_8a->l1 | v9->l1 & ~v11;
      HIDWORD(v9->l1) = v14 | (!v10 ? 0 : l1_high);
      v16 = v12 & HIDWORD(x_8a->l2);
      l2_high = HIDWORD(v9->l2);
      LODWORD(v9->l2) = v11 & x_8a->l2 | v9->l2 & ~v11;
      HIDWORD(v9->l2) = v16 | (!v10 ? 0 : l2_high);
      v18 = v12 & HIDWORD(x_8a->l3);
      l3_high = HIDWORD(v9->l3);
      LODWORD(v9->l3) = v11 & x_8a->l3 | v9->l3 & ~v11;
      HIDWORD(v9->l3) = v18 | (!v10 ? 0 : l3_high);
      v20 = v12 & HIDWORD(x_8a->l4);
      l4_high = HIDWORD(v9->l4);
      LODWORD(v9->l4) = v11 & x_8a->l4 | v9->l4 & ~v11;
      HIDWORD(v9->l4) = v20 | (!v10 ? 0 : l4_high);
      p_y = &v->y;
      v22 = ((int (*)(void))loc_8F084)();
      v23 = ((int (__fastcall *)(int, crypto_internal_edwards25519_field_Element *, crypto_internal_edwards25519_field_Element *))loc_8F084)(
              v22,
              y,
              p_y);
      ((void (__fastcall *)(int, crypto_internal_edwards25519_field_Element *, int))loc_8F084)(
        v23,
        crypto_internal_edwards25519_field_feOne,
        v24);
      crypto_internal_edwards25519_field_feMulGeneric(&v->t, xx, y);
      result._r0 = v;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
      xa = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      xa[1] = 36;
      *xa = "edwards25519: invalid point encoding";
      result._r0 = nullptr;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = xa;
    }
  }

  return result;
}
