// crypto/internal/nistec.(*P384Point).SetBytes
retval_162A54 __gostk crypto_internal_nistec__ptr_P384Point_SetBytes(
        crypto_internal_nistec_P384Point *p,
        _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r4
  int v5; // r0
  int v6; // r0
  int v7; // r0
  _ptr_crypto_internal_nistec_fiat_P384Element v8; // r2
  int v9; // r0
  int v10; // r3
  int v11; // r0
  int v12; // r3
  crypto_internal_nistec_P384Point *v13; // r3
  _ptr_crypto_internal_nistec_fiat_P384Element v14; // r2
  _ptr_crypto_internal_nistec_fiat_P384Element v15; // r2
  _ptr_crypto_internal_nistec_fiat_P384Element z; // r3
  int v17; // r2
  crypto_internal_nistec_fiat_P384Element *v18; // r2
  int v19; // r11
  uint8 *v20; // r1
  _ptr_crypto_internal_nistec_fiat_P384Element v21; // r2
  _ptr_crypto_internal_nistec_fiat_P384Element v22; // r2
  _ptr_crypto_internal_nistec_fiat_P384Element v23; // r1
  _slice_uint8 v; // [sp+8h] [bp-1E4h]
  _slice_uint8 va; // [sp+8h] [bp-1E4h]
  _slice_uint8 vb; // [sp+8h] [bp-1E4h]
  _DWORD *vc; // [sp+8h] [bp-1E4h]
  _DWORD *vd; // [sp+8h] [bp-1E4h]
  error_0 v_4; // [sp+Ch] [bp-1E0h]
  _slice_uint8 v_4a; // [sp+Ch] [bp-1E0h]
  retval_12DCFC arg3; // [sp+14h] [bp-1D8h]
  retval_12DCFC arg3a; // [sp+14h] [bp-1D8h]
  retval_12DCFC arg3b; // [sp+14h] [bp-1D8h]
  uint8 out[48]; // [sp+20h] [bp-1CCh] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement arg1; // [sp+50h] [bp-19Ch] BYREF
  crypto_internal_nistec_fiat_P384Element y2; // [sp+80h] [bp-16Ch] BYREF
  crypto_internal_nistec_fiat_P384Element v37; // [sp+B0h] [bp-13Ch] BYREF
  crypto_internal_nistec_fiat_P384Element v38; // [sp+E0h] [bp-10Ch] BYREF
  crypto_internal_nistec_fiat_P384Element e; // [sp+110h] [bp-DCh] BYREF
  char v40; // [sp+140h] [bp-ACh] BYREF
  _DWORD v41[12]; // [sp+170h] [bp-7Ch] BYREF
  _BYTE v42[48]; // [sp+1A0h] [bp-4Ch] BYREF
  crypto_internal_nistec_fiat_P384Element *y; // [sp+1D0h] [bp-1Ch]
  crypto_internal_nistec_fiat_P384Element *r0; // [sp+1D4h] [bp-18h]
  crypto_internal_nistec_fiat_P384Element *x; // [sp+1D8h] [bp-14h]
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *arg2; // [sp+1DCh] [bp-10h]
  _BYTE *v47; // [sp+1E0h] [bp-Ch]
  _DWORD *v48; // [sp+1E4h] [bp-8h]
  char *v49; // [sp+1E8h] [bp-4h]
  retval_162A54 result; // [sp+200h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( b.len == 1 )
  {
    array = b.array;
    if ( !*b.array )
    {
      v5 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECA0)(0, v42);
      v6 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v5, v41);
      v41[0] = 1;
      v41[1] = -1;
      v41[2] = -1;
      v41[4] = 1;
      v41[5] = v6;
      v41[6] = v6;
      v41[7] = v6;
      v41[8] = v6;
      v41[9] = v6;
      v41[10] = v6;
      v41[11] = v6;
      v7 = ((int (*)(void))loc_8ECA0)();
      v47 = v42;
      v48 = v41;
      v49 = &v40;
      v8 = p->x;
      v9 = ((int (__fastcall *)(int))loc_8F074)(v7);
      v11 = ((int (__fastcall *)(int, _DWORD *, _DWORD))loc_8F074)(v9, v48, *(_DWORD *)(v10 + 4));
      ((void (__fastcall *)(int, char *, _DWORD))loc_8F074)(v11, v49, *(_DWORD *)(v12 + 8));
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

  if ( b.len == 97 && *array == 4 )
  {
    ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P384Element *))loc_8ECA0)(0, &e);
    v.array = array + 1;
    v.len = 48;
    v.cap = b.cap - 1;
    arg3 = crypto_internal_nistec_fiat__ptr_P384Element_SetBytes(&e, v);
    if ( arg3._r1.tab )
    {
      result._r0 = nullptr;
      result._r1 = arg3._r1;
    }
    else
    {
      x = arg3._r0;
      ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P384Element *))loc_8ECA0)(0, &v38);
      va.array = b.array + 49;
      va.len = 48;
      va.cap = b.cap - 49;
      arg3a = crypto_internal_nistec_fiat__ptr_P384Element_SetBytes(&v38, va);
      if ( arg3a._r1.tab )
      {
        result._r0 = nullptr;
        result._r1 = arg3a._r1;
      }
      else
      {
        y = arg3a._r0;
        v_4 = crypto_internal_nistec_p384CheckOnCurve(x, arg3a._r0);
        if ( v_4.tab )
        {
          result._r0 = nullptr;
          result._r1 = v_4;
        }
        else
        {
          v14 = p->x;
          ((void (*)(void))loc_8F074)();
          v15 = p->y;
          ((void (*)(void))loc_8F074)();
          z = p->z;
          z->x[0] = -4294967295LL;
          z->x[1] = 4294967295LL;
          z->x[2] = 1;
          z->x[3] = 0;
          z->x[4] = 0;
          z->x[5] = 0;
          result._r0 = p;
          result._r1.tab = nullptr;
          result._r1.data = nullptr;
        }
      }
    }
  }

  else if ( b.len == 49 && ((v17 = *array, v17 == 2) || v17 == 3) )
  {
    ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P384Element *))loc_8ECA0)(0, &v37);
    vb.array = &array[((1 - b.cap) >> 31) & 1];
    vb.len = 48;
    vb.cap = b.cap - 1;
    arg3b = crypto_internal_nistec_fiat__ptr_P384Element_SetBytes(&v37, vb);
    if ( arg3b._r1.tab )
    {
      result._r0 = nullptr;
      result._r1 = arg3b._r1;
    }
    else
    {
      r0 = arg3b._r0;
      ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P384Element *))loc_8ECA0)(0, &y2);
      arg2 = (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)crypto_internal_nistec_p384Polynomial(
                                                                               &y2,
                                                                               v18);
      if ( crypto_internal_nistec_p384Sqrt(
             (crypto_internal_nistec_fiat_P384Element *)arg2,
             (crypto_internal_nistec_fiat_P384Element *)arg2) )
      {
        ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, arg1);
        v19 = *(char *)arg2;
        crypto_internal_nistec_fiat_p384Sub(
          (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
          (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
          arg2);
        v20 = out;
        do
        {
          *v20++ = 0;
        }
        while ( (int)v20 <= (int)&out[47] );

        v_4a = crypto_internal_nistec_fiat__ptr_P384Element_bytes(
                 (crypto_internal_nistec_fiat_P384Element *)arg2,
                 (uint8 (*)[48])out);
        if ( v_4a.len <= 47u )
        {
          runtime_panicIndex();
        }

        crypto_internal_nistec_fiat_p384Selectznz(arg2, v_4a.array[47] & 1 ^ *b.array & 1u, arg2, (uint64 (*)[6])arg1);
        v21 = p->x;
        ((void (*)(void))loc_8F074)();
        v22 = p->y;
        ((void (*)(void))loc_8F074)();
        v23 = p->z;
        v23->x[0] = -4294967295LL;
        v23->x[1] = 4294967295LL;
        v23->x[2] = 1;
        v23->x[3] = 0;
        v23->x[4] = 0;
        v23->x[5] = 0;
        result._r0 = p;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
      else
      {
        vc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        vc[1] = 38;
        *vc = "invalid P384 compressed point encoding";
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
    *vd = "invalid P384 point encoding";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = vd;
  }

  return result;
}
