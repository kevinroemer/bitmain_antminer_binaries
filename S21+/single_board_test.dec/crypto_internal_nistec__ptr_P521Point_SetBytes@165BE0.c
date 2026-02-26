// crypto/internal/nistec.(*P521Point).SetBytes
retval_165BE0 __gostk crypto_internal_nistec__ptr_P521Point_SetBytes(
        crypto_internal_nistec_P521Point *p,
        _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r4
  int v5; // r0
  int v6; // r0
  _ptr_crypto_internal_nistec_fiat_P521Element v7; // r2
  int v8; // r0
  int v9; // r3
  int v10; // r0
  int v11; // r3
  crypto_internal_nistec_P521Point *v12; // r3
  _ptr_crypto_internal_nistec_fiat_P521Element v13; // r2
  _ptr_crypto_internal_nistec_fiat_P521Element v14; // r2
  _ptr_crypto_internal_nistec_fiat_P521Element z; // r3
  int v16; // r2
  crypto_internal_nistec_fiat_P521Element *v17; // r2
  int v18; // r11
  uint8 *v19; // r1
  _ptr_crypto_internal_nistec_fiat_P521Element v20; // r2
  _ptr_crypto_internal_nistec_fiat_P521Element v21; // r2
  _ptr_crypto_internal_nistec_fiat_P521Element v22; // r1
  _slice_uint8 v; // [sp+8h] [bp-2B8h]
  _slice_uint8 va; // [sp+8h] [bp-2B8h]
  _slice_uint8 vb; // [sp+8h] [bp-2B8h]
  _DWORD *vc; // [sp+8h] [bp-2B8h]
  _DWORD *vd; // [sp+8h] [bp-2B8h]
  error_0 v_4; // [sp+Ch] [bp-2B4h]
  _slice_uint8 v_4a; // [sp+Ch] [bp-2B4h]
  retval_13D5A8 arg3; // [sp+14h] [bp-2ACh]
  retval_13D5A8 arg3a; // [sp+14h] [bp-2ACh]
  retval_13D5A8 arg3b; // [sp+14h] [bp-2ACh]
  uint8 out[66]; // [sp+22h] [bp-29Eh] BYREF
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement arg1; // [sp+64h] [bp-25Ch] BYREF
  crypto_internal_nistec_fiat_P521Element y2; // [sp+ACh] [bp-214h] BYREF
  crypto_internal_nistec_fiat_P521Element v36; // [sp+F4h] [bp-1CCh] BYREF
  crypto_internal_nistec_fiat_P521Element v37; // [sp+13Ch] [bp-184h] BYREF
  crypto_internal_nistec_fiat_P521Element e; // [sp+184h] [bp-13Ch] BYREF
  char v39; // [sp+1CCh] [bp-F4h] BYREF
  _BYTE v40[4]; // [sp+214h] [bp-ACh] BYREF
  int v41; // [sp+218h] [bp-A8h]
  _BYTE v42[72]; // [sp+25Ch] [bp-64h] BYREF
  crypto_internal_nistec_fiat_P521Element *y; // [sp+2A4h] [bp-1Ch]
  crypto_internal_nistec_fiat_P521Element *r0; // [sp+2A8h] [bp-18h]
  crypto_internal_nistec_fiat_P521Element *x; // [sp+2ACh] [bp-14h]
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *arg2; // [sp+2B0h] [bp-10h]
  _BYTE *v47; // [sp+2B4h] [bp-Ch]
  _BYTE *v48; // [sp+2B8h] [bp-8h]
  char *v49; // [sp+2BCh] [bp-4h]
  retval_165BE0 result; // [sp+2D4h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( b.len == 1 )
  {
    array = b.array;
    if ( !*b.array )
    {
      v5 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8EC88)(0, v42);
      ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v5, v40);
      v41 = 8388608;
      v6 = ((int (*)(void))loc_8EC88)();
      v47 = v42;
      v48 = v40;
      v49 = &v39;
      v7 = p->x;
      v8 = ((int (__fastcall *)(int))loc_8F044)(v6);
      v10 = ((int (__fastcall *)(int, _BYTE *, _DWORD))loc_8F044)(v8, v48, *(_DWORD *)(v9 + 4));
      ((void (__fastcall *)(int, char *, _DWORD))loc_8F044)(v10, v49, *(_DWORD *)(v11 + 8));
      result._r0 = v12;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }
  }
  else
  {
    array = b.array;
  }

  if ( b.len == 133 && *array == 4 )
  {
    ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P521Element *))loc_8EC88)(0, &e);
    v.array = array + 1;
    v.len = 66;
    v.cap = b.cap - 1;
    arg3 = crypto_internal_nistec_fiat__ptr_P521Element_SetBytes(&e, v);
    if ( arg3._r1.tab )
    {
      result._r0 = nullptr;
      result._r1 = arg3._r1;
    }
    else
    {
      x = arg3._r0;
      ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P521Element *))loc_8EC88)(0, &v37);
      va.array = b.array + 67;
      va.len = 66;
      va.cap = b.cap - 67;
      arg3a = crypto_internal_nistec_fiat__ptr_P521Element_SetBytes(&v37, va);
      if ( arg3a._r1.tab )
      {
        result._r0 = nullptr;
        result._r1 = arg3a._r1;
      }
      else
      {
        y = arg3a._r0;
        v_4 = crypto_internal_nistec_p521CheckOnCurve(x, arg3a._r0);
        if ( v_4.tab )
        {
          result._r0 = nullptr;
          result._r1 = v_4;
        }
        else
        {
          v13 = p->x;
          ((void (*)(void))loc_8F044)();
          v14 = p->y;
          ((void (*)(void))loc_8F044)();
          z = p->z;
          z->x[0] = 36028797018963968LL;
          z->x[1] = 0;
          z->x[2] = 0;
          z->x[3] = 0;
          z->x[4] = 0;
          z->x[5] = 0;
          z->x[6] = 0;
          z->x[7] = 0;
          z->x[8] = 0;
          result._r0 = p;
          result._r1.tab = nullptr;
          result._r1.data = nullptr;
        }
      }
    }
  }

  else if ( b.len == 67 && ((v16 = *array, v16 == 2) || v16 == 3) )
  {
    ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P521Element *))loc_8EC88)(0, &v36);
    vb.array = &array[((1 - b.cap) >> 31) & 1];
    vb.len = 66;
    vb.cap = b.cap - 1;
    arg3b = crypto_internal_nistec_fiat__ptr_P521Element_SetBytes(&v36, vb);
    if ( arg3b._r1.tab )
    {
      result._r0 = nullptr;
      result._r1 = arg3b._r1;
    }
    else
    {
      r0 = arg3b._r0;
      ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P521Element *))loc_8EC88)(0, &y2);
      arg2 = (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)crypto_internal_nistec_p521Polynomial(
                                                                               &y2,
                                                                               v17);
      if ( crypto_internal_nistec_p521Sqrt(
             (crypto_internal_nistec_fiat_P521Element *)arg2,
             (crypto_internal_nistec_fiat_P521Element *)arg2) )
      {
        ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, arg1);
        v18 = *(char *)arg2;
        crypto_internal_nistec_fiat_p521Sub(
          (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
          (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
          arg2);
        v19 = out;
        do
        {
          *v19++ = 0;
        }
        while ( (int)v19 <= (int)&out[65] );

        v_4a = crypto_internal_nistec_fiat__ptr_P521Element_bytes(
                 (crypto_internal_nistec_fiat_P521Element *)arg2,
                 (uint8 (*)[66])out);
        if ( v_4a.len <= 65u )
        {
          runtime_panicIndex();
        }

        crypto_internal_nistec_fiat_p521Selectznz(arg2, v_4a.array[65] & 1 ^ *b.array & 1u, arg2, (uint64 (*)[9])arg1);
        v20 = p->x;
        ((void (*)(void))loc_8F044)();
        v21 = p->y;
        ((void (*)(void))loc_8F044)();
        v22 = p->z;
        v22->x[0] = 36028797018963968LL;
        v22->x[1] = 0;
        v22->x[2] = 0;
        v22->x[3] = 0;
        v22->x[4] = 0;
        v22->x[5] = 0;
        v22->x[6] = 0;
        v22->x[7] = 0;
        v22->x[8] = 0;
        result._r0 = p;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
      else
      {
        vc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        vc[1] = 38;
        *vc = "invalid P521 compressed point encoding";
        result._r0 = nullptr;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = vc;
      }
    }
  }
  else
  {
    vd = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    vd[1] = 27;
    *vd = "invalid P521 point encoding";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = vd;
  }

  return result;
}
