// crypto/internal/nistec.(*P224Point).SetBytes
retval_15D048 __gostk crypto_internal_nistec__ptr_P224Point_SetBytes(
        crypto_internal_nistec_P224Point *p,
        _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r4
  int v5; // r0
  int v6; // r0
  _ptr_crypto_internal_nistec_fiat_P224Element v7; // r2
  int v8; // r0
  int v9; // r3
  int v10; // r0
  int v11; // r3
  crypto_internal_nistec_P224Point *v12; // r3
  _ptr_crypto_internal_nistec_fiat_P224Element v13; // r2
  _ptr_crypto_internal_nistec_fiat_P224Element v14; // r2
  _ptr_crypto_internal_nistec_fiat_P224Element z; // r3
  int v16; // r2
  crypto_internal_nistec_fiat_P224Element *v17; // r2
  int v18; // r11
  uint8 *v19; // r1
  _ptr_crypto_internal_nistec_fiat_P224Element v20; // r2
  _ptr_crypto_internal_nistec_fiat_P224Element v21; // r2
  _ptr_crypto_internal_nistec_fiat_P224Element v22; // r1
  _slice_uint8 v; // [sp+8h] [bp-150h]
  _slice_uint8 va; // [sp+8h] [bp-150h]
  _slice_uint8 vb; // [sp+8h] [bp-150h]
  _DWORD *vc; // [sp+8h] [bp-150h]
  _DWORD *vd; // [sp+8h] [bp-150h]
  error_0 v_4; // [sp+Ch] [bp-14Ch]
  _slice_uint8 v_4a; // [sp+Ch] [bp-14Ch]
  retval_120CB0 arg3; // [sp+14h] [bp-144h]
  retval_120CB0 arg3a; // [sp+14h] [bp-144h]
  retval_120CB0 arg3b; // [sp+14h] [bp-144h]
  uint8 out[28]; // [sp+20h] [bp-138h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement arg1; // [sp+3Ch] [bp-11Ch] BYREF
  crypto_internal_nistec_fiat_P224Element y2; // [sp+5Ch] [bp-FCh] BYREF
  crypto_internal_nistec_fiat_P224Element v36; // [sp+7Ch] [bp-DCh] BYREF
  crypto_internal_nistec_fiat_P224Element v37; // [sp+9Ch] [bp-BCh] BYREF
  crypto_internal_nistec_fiat_P224Element e; // [sp+BCh] [bp-9Ch] BYREF
  char v39; // [sp+DCh] [bp-7Ch] BYREF
  _BYTE v40[4]; // [sp+FCh] [bp-5Ch] BYREF
  int v41; // [sp+100h] [bp-58h]
  int v42; // [sp+104h] [bp-54h]
  int v43; // [sp+108h] [bp-50h]
  _BYTE v44[32]; // [sp+11Ch] [bp-3Ch] BYREF
  crypto_internal_nistec_fiat_P224Element *y; // [sp+13Ch] [bp-1Ch]
  crypto_internal_nistec_fiat_P224Element *r0; // [sp+140h] [bp-18h]
  crypto_internal_nistec_fiat_P224Element *x; // [sp+144h] [bp-14h]
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *arg2; // [sp+148h] [bp-10h]
  _BYTE *v49; // [sp+14Ch] [bp-Ch]
  _BYTE *v50; // [sp+150h] [bp-8h]
  char *v51; // [sp+154h] [bp-4h]
  retval_15D048 result; // [sp+16Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( b.len == 1 )
  {
    array = b.array;
    if ( !*b.array )
    {
      v5 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECB0)(0, v44);
      ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v5, v40);
      v41 = -1;
      v42 = -1;
      v43 = -1;
      v6 = ((int (*)(void))loc_8ECB0)();
      v49 = v44;
      v50 = v40;
      v51 = &v39;
      v7 = p->x;
      v8 = ((int (__fastcall *)(int))loc_8F094)(v6);
      v10 = ((int (__fastcall *)(int, _BYTE *, _DWORD))loc_8F094)(v8, v50, *(_DWORD *)(v9 + 4));
      ((void (__fastcall *)(int, char *, _DWORD))loc_8F094)(v10, v51, *(_DWORD *)(v11 + 8));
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

  if ( b.len == 57 && *array == 4 )
  {
    ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P224Element *))loc_8ECB0)(0, &e);
    v.array = array + 1;
    v.len = 28;
    v.cap = b.cap - 1;
    arg3 = crypto_internal_nistec_fiat__ptr_P224Element_SetBytes(&e, v);
    if ( arg3._r1.tab )
    {
      result._r0 = nullptr;
      result._r1 = arg3._r1;
    }
    else
    {
      x = arg3._r0;
      ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P224Element *))loc_8ECB0)(0, &v37);
      va.array = b.array + 29;
      va.len = 28;
      va.cap = b.cap - 29;
      arg3a = crypto_internal_nistec_fiat__ptr_P224Element_SetBytes(&v37, va);
      if ( arg3a._r1.tab )
      {
        result._r0 = nullptr;
        result._r1 = arg3a._r1;
      }
      else
      {
        y = arg3a._r0;
        v_4 = crypto_internal_nistec_p224CheckOnCurve(x, arg3a._r0);
        if ( v_4.tab )
        {
          result._r0 = nullptr;
          result._r1 = v_4;
        }
        else
        {
          v13 = p->x;
          ((void (*)(void))loc_8F094)();
          v14 = p->y;
          ((void (*)(void))loc_8F094)();
          z = p->z;
          z->x[0] = -4294967296LL;
          z->x[1] = -1;
          z->x[2] = 0;
          z->x[3] = 0;
          result._r0 = p;
          result._r1.tab = nullptr;
          result._r1.data = nullptr;
        }
      }
    }
  }

  else if ( b.len == 29 && ((v16 = *array, v16 == 2) || v16 == 3) )
  {
    ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P224Element *))loc_8ECB0)(0, &v36);
    vb.array = &array[((1 - b.cap) >> 31) & 1];
    vb.len = 28;
    vb.cap = b.cap - 1;
    arg3b = crypto_internal_nistec_fiat__ptr_P224Element_SetBytes(&v36, vb);
    if ( arg3b._r1.tab )
    {
      result._r0 = nullptr;
      result._r1 = arg3b._r1;
    }
    else
    {
      r0 = arg3b._r0;
      ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P224Element *))loc_8ECB0)(0, &y2);
      arg2 = (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)crypto_internal_nistec_p224Polynomial(
                                                                               &y2,
                                                                               v17);
      if ( crypto_internal_nistec_p224Sqrt(
             (crypto_internal_nistec_fiat_P224Element *)arg2,
             (crypto_internal_nistec_fiat_P224Element *)arg2) )
      {
        ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, arg1);
        v18 = *(char *)arg2;
        crypto_internal_nistec_fiat_p224Sub(
          (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
          (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
          arg2);
        v19 = out;
        do
        {
          *v19++ = 0;
        }
        while ( (int)v19 <= (int)&out[27] );

        v_4a = crypto_internal_nistec_fiat__ptr_P224Element_bytes(
                 (crypto_internal_nistec_fiat_P224Element *)arg2,
                 (uint8 (*)[28])out);
        if ( v_4a.len <= 27u )
        {
          runtime_panicIndex();
        }

        crypto_internal_nistec_fiat_p224Selectznz(arg2, v_4a.array[27] & 1 ^ *b.array & 1u, arg2, (uint64 (*)[4])arg1);
        v20 = p->x;
        ((void (*)(void))loc_8F094)();
        v21 = p->y;
        ((void (*)(void))loc_8F094)();
        v22 = p->z;
        v22->x[0] = -4294967296LL;
        v22->x[1] = -1;
        v22->x[2] = 0;
        v22->x[3] = 0;
        result._r0 = p;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
      else
      {
        vc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        vc[1] = 38;
        *vc = "invalid P224 compressed point encoding";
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
    *vd = "invalid P224 point encoding";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = vd;
  }

  return result;
}
