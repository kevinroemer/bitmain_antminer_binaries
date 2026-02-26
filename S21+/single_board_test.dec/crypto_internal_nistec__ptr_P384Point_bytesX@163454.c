// crypto/internal/nistec.(*P384Point).bytesX
retval_163454 __gostk crypto_internal_nistec__ptr_P384Point_bytesX(
        crypto_internal_nistec_P384Point *p,
        uint8 (*out)[48])
{
  int v2; // r10
  int v3; // r1
  uint64 *v4; // r2
  char v5; // t1
  int v6; // r11
  int v7; // r11
  uint8 *v8; // r1
  signed __int32 len; // r2
  uint8 *v10; // r1
  int cap; // r4
  crypto_internal_nistec_fiat_P384Element *x; // [sp+8h] [bp-C0h]
  crypto_internal_nistec_fiat_P384Element *arg2a; // [sp+Ch] [bp-BCh]
  _slice_uint8 arg2; // [sp+Ch] [bp-BCh]
  runtime_slice v15; // [sp+18h] [bp-B0h]
  uint8 v16[48]; // [sp+24h] [bp-A4h] BYREF
  signed __int32 v17; // [sp+54h] [bp-74h]
  signed __int32 v18; // [sp+58h] [bp-70h]
  signed __int32 v19; // [sp+5Ch] [bp-6Ch]
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement out1; // [sp+60h] [bp-68h] BYREF
  crypto_internal_nistec_fiat_P384Element e; // [sp+90h] [bp-38h] BYREF
  uint8 *array; // [sp+C0h] [bp-8h]
  uint8 *v23; // [sp+C4h] [bp-4h]
  retval_163454 result; // [sp+D4h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( crypto_internal_nistec_fiat__ptr_P384Element_IsZero(p->z) == 1 )
  {
    x = (crypto_internal_nistec_fiat_P384Element *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    HIDWORD(x->x[0]) = 35;
    LODWORD(x->x[0]) = "P384 point is the point at infinity";
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = x;
  }
  else
  {
    ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P384Element *))loc_8ECA0)(0, &e);
    arg2a = crypto_internal_nistec_fiat__ptr_P384Element_Invert(&e, p->z);
    ((void (__fastcall *)(_DWORD, uint64 *, crypto_internal_nistec_fiat_P384Element *))loc_8ECA0)(0, out1, arg2a);
    v5 = *(_BYTE *)v4;
    v6 = p->x->x[0];
    crypto_internal_nistec_fiat_p384Mul(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p->x,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v4);
    v7 = (*out)[0];
    v8 = v16;
    do
    {
      *v8++ = 0;
    }
    while ( (int)v8 <= (int)&v16[47] );

    arg2 = crypto_internal_nistec_fiat__ptr_P384Element_bytes(
             (crypto_internal_nistec_fiat_P384Element *)out1,
             (uint8 (*)[48])v16);
    len = arg2.len;
    if ( arg2.len > 48u )
    {
      v17 = arg2.len;
      array = arg2.array;
      v15 = runtime_growslice(out, arg2.len, 48, arg2.len, (internal_abi_Type *)&RTYPE_uint8);
      len = v15.len;
      cap = v15.cap;
      v10 = (uint8 *)v15.array;
    }
    else
    {
      v10 = (uint8 *)out;
      cap = 48;
    }

    v23 = v10;
    v19 = len;
    v18 = cap;
    runtime_memmove();
    result._r0.array = v23;
    result._r0.len = v19;
    result._r0.cap = v18;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
