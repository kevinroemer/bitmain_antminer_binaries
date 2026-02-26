// crypto/internal/nistec.(*P521Point).bytes
_slice_uint8 __gostk crypto_internal_nistec__ptr_P521Point_bytes(
        crypto_internal_nistec_P521Point *p,
        uint8 (*out)[133])
{
  int v2; // r10
  int v3; // r1
  uint64 *v4; // r2
  char v5; // t1
  int v6; // r11
  int v7; // r11
  uint8 *v8; // r1
  int v9; // r3
  int cap; // r1
  void *v11; // r0
  uint8 *v12; // r1
  int v13; // r2
  int v14; // r4
  void *v15; // r5
  _slice_uint8 arg2; // [sp+Ch] [bp-194h]
  _slice_uint8 arg2a; // [sp+Ch] [bp-194h]
  runtime_slice v18; // [sp+18h] [bp-188h]
  runtime_slice v19; // [sp+18h] [bp-188h]
  uint8 v20[66]; // [sp+24h] [bp-17Ch] BYREF
  uint8 v21[66]; // [sp+66h] [bp-13Ah] BYREF
  signed __int32 v22; // [sp+A8h] [bp-F8h]
  signed __int32 len; // [sp+ACh] [bp-F4h]
  signed __int32 v24; // [sp+B0h] [bp-F0h]
  int oldCap; // [sp+B4h] [bp-ECh]
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement v26; // [sp+B8h] [bp-E8h] BYREF
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement out1; // [sp+100h] [bp-A0h] BYREF
  crypto_internal_nistec_fiat_P521Element e; // [sp+148h] [bp-58h] BYREF
  uint8 *v29; // [sp+190h] [bp-10h]
  uint8 *array; // [sp+194h] [bp-Ch]
  crypto_internal_nistec_fiat_P521Element *zinv; // [sp+198h] [bp-8h]
  void *oldPtr; // [sp+19Ch] [bp-4h]
  _slice_uint8 result; // [sp+1ACh] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( crypto_internal_nistec_fiat__ptr_P521Element_IsZero(p->z) == 1 )
  {
    (*out)[0] = 0;
    result.array = (uint8 *)out;
    result.len = 1;
    result.cap = 133;
  }
  else
  {
    ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P521Element *))loc_8EC88)(0, &e);
    zinv = crypto_internal_nistec_fiat__ptr_P521Element_Invert(&e, p->z);
    ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, out1);
    v5 = *(_BYTE *)v4;
    v6 = p->x->x[0];
    crypto_internal_nistec_fiat_p521Mul(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)p->x,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v4);
    ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, v26);
    v7 = p->y->x[0];
    crypto_internal_nistec_fiat_p521Mul(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v26,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)p->y,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)zinv);
    (*out)[0] = 4;
    v8 = v21;
    do
    {
      *v8++ = 0;
    }
    while ( (int)v8 <= (int)&v21[65] );

    arg2 = crypto_internal_nistec_fiat__ptr_P521Element_bytes(
             (crypto_internal_nistec_fiat_P521Element *)out1,
             (uint8 (*)[66])v21);
    v9 = arg2.len + 1;
    if ( (unsigned int)(arg2.len + 1) > 133 )
    {
      len = arg2.len;
      array = arg2.array;
      v18 = runtime_growslice(out, arg2.len + 1, 133, arg2.len, (internal_abi_Type *)&RTYPE_uint8);
      v11 = v18.array;
      v9 = v18.len;
      cap = v18.cap;
    }
    else
    {
      cap = 133;
      v11 = out;
    }

    oldPtr = v11;
    oldCap = cap;
    v24 = v9;
    runtime_memmove();
    v12 = v20;
    do
    {
      *v12++ = 0;
    }
    while ( (int)v12 <= (int)&v20[65] );

    arg2a = crypto_internal_nistec_fiat__ptr_P521Element_bytes(
              (crypto_internal_nistec_fiat_P521Element *)v26,
              (uint8 (*)[66])v20);
    v13 = v24 + arg2a.len;
    v14 = oldCap;
    if ( oldCap < (unsigned int)(v24 + arg2a.len) )
    {
      v22 = arg2a.len;
      v29 = arg2a.array;
      v19 = runtime_growslice(oldPtr, v24 + arg2a.len, oldCap, arg2a.len, (internal_abi_Type *)&RTYPE_uint8);
      v13 = v19.len;
      v15 = v19.array;
      v14 = v19.cap;
    }
    else
    {
      v15 = oldPtr;
    }

    oldCap = v14;
    v24 = v13;
    oldPtr = v15;
    runtime_memmove();
    result.array = (uint8 *)oldPtr;
    result.len = v24;
    result.cap = oldCap;
  }

  return result;
}
