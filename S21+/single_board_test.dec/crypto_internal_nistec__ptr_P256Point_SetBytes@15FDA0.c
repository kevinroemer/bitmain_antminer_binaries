// crypto/internal/nistec.(*P256Point).SetBytes
retval_15FDA0 __gostk crypto_internal_nistec__ptr_P256Point_SetBytes(
        crypto_internal_nistec_P256Point *p,
        _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r4
  int v5; // r0
  int v6; // r0
  int v7; // r0
  _ptr_crypto_internal_nistec_fiat_P256Element v8; // r2
  int v9; // r0
  int v10; // r3
  int v11; // r0
  int v12; // r3
  crypto_internal_nistec_P256Point *v13; // r3
  _ptr_crypto_internal_nistec_fiat_P256Element v14; // r2
  _ptr_crypto_internal_nistec_fiat_P256Element v15; // r2
  _ptr_crypto_internal_nistec_fiat_P256Element z; // r3
  int v17; // r2
  crypto_internal_nistec_fiat_P256Element *v18; // r2
  int v19; // r11
  uint8 *v20; // r1
  _ptr_crypto_internal_nistec_fiat_P256Element v21; // r2
  _ptr_crypto_internal_nistec_fiat_P256Element v22; // r2
  _ptr_crypto_internal_nistec_fiat_P256Element v23; // r1
  _slice_uint8 v; // [sp+8h] [bp-154h]
  _slice_uint8 va; // [sp+8h] [bp-154h]
  _slice_uint8 vb; // [sp+8h] [bp-154h]
  _DWORD *vc; // [sp+8h] [bp-154h]
  _DWORD *vd; // [sp+8h] [bp-154h]
  error_0 v_4; // [sp+Ch] [bp-150h]
  _slice_uint8 v_4a; // [sp+Ch] [bp-150h]
  retval_1278C8 arg3; // [sp+14h] [bp-148h]
  retval_1278C8 arg3a; // [sp+14h] [bp-148h]
  retval_1278C8 arg3b; // [sp+14h] [bp-148h]
  uint8 out[32]; // [sp+20h] [bp-13Ch] BYREF
  crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement arg1; // [sp+40h] [bp-11Ch] BYREF
  crypto_internal_nistec_fiat_P256Element y2; // [sp+60h] [bp-FCh] BYREF
  crypto_internal_nistec_fiat_P256Element v37; // [sp+80h] [bp-DCh] BYREF
  crypto_internal_nistec_fiat_P256Element v38; // [sp+A0h] [bp-BCh] BYREF
  crypto_internal_nistec_fiat_P256Element e; // [sp+C0h] [bp-9Ch] BYREF
  char v40; // [sp+E0h] [bp-7Ch] BYREF
  _DWORD v41[8]; // [sp+100h] [bp-5Ch] BYREF
  _BYTE v42[32]; // [sp+120h] [bp-3Ch] BYREF
  crypto_internal_nistec_fiat_P256Element *y; // [sp+140h] [bp-1Ch]
  crypto_internal_nistec_fiat_P256Element *r0; // [sp+144h] [bp-18h]
  crypto_internal_nistec_fiat_P256Element *x; // [sp+148h] [bp-14h]
  crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *arg2; // [sp+14Ch] [bp-10h]
  _BYTE *v47; // [sp+150h] [bp-Ch]
  _DWORD *v48; // [sp+154h] [bp-8h]
  char *v49; // [sp+158h] [bp-4h]
  retval_15FDA0 result; // [sp+170h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( b.len == 1 )
  {
    array = b.array;
    if ( !*b.array )
    {
      v5 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECB0)(0, v42);
      v6 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v5, v41);
      v41[0] = 1;
      memset(&v41[3], 255, 12);
      v41[6] = -2;
      v41[7] = v6;
      v7 = ((int (*)(void))loc_8ECB0)();
      v47 = v42;
      v48 = v41;
      v49 = &v40;
      v8 = p->x;
      v9 = ((int (__fastcall *)(int))loc_8F094)(v7);
      v11 = ((int (__fastcall *)(int, _DWORD *, _DWORD))loc_8F094)(v9, v48, *(_DWORD *)(v10 + 4));
      ((void (__fastcall *)(int, char *, _DWORD))loc_8F094)(v11, v49, *(_DWORD *)(v12 + 8));
      result._r0 = v13;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }
  }
  else
  {
    array = b.array;
  }

  if ( b.len == 65 && *array == 4 )
  {
    ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P256Element *))loc_8ECB0)(0, &e);
    v.array = array + 1;
    v.len = 32;
    v.cap = b.cap - 1;
    arg3 = crypto_internal_nistec_fiat__ptr_P256Element_SetBytes(&e, v);
    if ( arg3._r1.tab )
    {
      result._r0 = nullptr;
      result._r1 = arg3._r1;
    }
    else
    {
      x = arg3._r0;
      ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P256Element *))loc_8ECB0)(0, &v38);
      va.array = b.array + 33;
      va.len = 32;
      va.cap = b.cap - 33;
      arg3a = crypto_internal_nistec_fiat__ptr_P256Element_SetBytes(&v38, va);
      if ( arg3a._r1.tab )
      {
        result._r0 = nullptr;
        result._r1 = arg3a._r1;
      }
      else
      {
        y = arg3a._r0;
        v_4 = crypto_internal_nistec_p256CheckOnCurve(x, arg3a._r0);
        if ( v_4.tab )
        {
          result._r0 = nullptr;
          result._r1 = v_4;
        }
        else
        {
          v14 = p->x;
          ((void (*)(void))loc_8F094)();
          v15 = p->y;
          ((void (*)(void))loc_8F094)();
          z = p->z;
          z->x[0] = 1;
          z->x[1] = -4294967296LL;
          z->x[2] = -1;
          z->x[3] = 4294967294LL;
          result._r0 = p;
          result._r1.tab = nullptr;
          result._r1.data = nullptr;
        }
      }
    }
  }

  else if ( b.len == 33 && ((v17 = *array, v17 == 2) || v17 == 3) )
  {
    ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P256Element *))loc_8ECB0)(0, &v37);
    vb.array = &array[((1 - b.cap) >> 31) & 1];
    vb.len = 32;
    vb.cap = b.cap - 1;
    arg3b = crypto_internal_nistec_fiat__ptr_P256Element_SetBytes(&v37, vb);
    if ( arg3b._r1.tab )
    {
      result._r0 = nullptr;
      result._r1 = arg3b._r1;
    }
    else
    {
      r0 = arg3b._r0;
      ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P256Element *))loc_8ECB0)(0, &y2);
      arg2 = (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)crypto_internal_nistec_p256Polynomial(
                                                                               &y2,
                                                                               v18);
      if ( crypto_internal_nistec_p256Sqrt(
             (crypto_internal_nistec_fiat_P256Element *)arg2,
             (crypto_internal_nistec_fiat_P256Element *)arg2) )
      {
        ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, arg1);
        v19 = *(char *)arg2;
        crypto_internal_nistec_fiat_p256Sub(
          (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
          (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
          arg2);
        v20 = out;
        do
        {
          *v20++ = 0;
        }
        while ( (int)v20 <= (int)&out[31] );

        v_4a = crypto_internal_nistec_fiat__ptr_P256Element_bytes(
                 (crypto_internal_nistec_fiat_P256Element *)arg2,
                 (uint8 (*)[32])out);
        if ( v_4a.len <= 31u )
        {
          runtime_panicIndex();
        }

        crypto_internal_nistec_fiat_p256Selectznz(arg2, v_4a.array[31] & 1 ^ *b.array & 1u, arg2, (uint64 (*)[4])arg1);
        v21 = p->x;
        ((void (*)(void))loc_8F094)();
        v22 = p->y;
        ((void (*)(void))loc_8F094)();
        v23 = p->z;
        v23->x[0] = 1;
        v23->x[1] = -4294967296LL;
        v23->x[2] = -1;
        v23->x[3] = 4294967294LL;
        result._r0 = p;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
      else
      {
        vc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        vc[1] = 38;
        *vc = "invalid P256 compressed point encoding";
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
    *vd = "invalid P256 point encoding";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = vd;
  }

  return result;
}
