// crypto/internal/nistec/fiat.(*P521Element).SetBytes
retval_13D5A8 __gostk crypto_internal_nistec_fiat__ptr_P521Element_SetBytes(
        crypto_internal_nistec_fiat_P521Element *e,
        _slice_uint8 v)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  uint8 *v6; // r1
  signed __int32 i; // r0
  uint8 v8; // r4
  unsigned int v9; // r5
  uint8 *v10; // r1
  int j; // r0
  int v12; // r2
  uint8 v13; // r4
  int v14; // r11
  uint64 *arg1; // [sp+8h] [bp-1B4h]
  uint64 *arg1a; // [sp+8h] [bp-1B4h]
  _slice_uint8 arg2; // [sp+Ch] [bp-1B0h]
  uint8 out[66]; // [sp+18h] [bp-1A4h] BYREF
  uint8 v19[66]; // [sp+5Ah] [bp-162h] BYREF
  uint64 v20[9]; // [sp+9Ch] [bp-120h] BYREF
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement v21; // [sp+E4h] [bp-D8h] BYREF
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement v22; // [sp+12Ch] [bp-90h] BYREF
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement out1; // [sp+174h] [bp-48h] BYREF
  retval_13D5A8 result; // [sp+1D0h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( v.len == 66 )
  {
    v4 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, out1);
    v5 = ((int (__fastcall *)(int, uint64 *))loc_8EC88)(v4, v22);
    ((void (__fastcall *)(int, uint64 *))loc_8EC88)(v5, v21);
    HIDWORD(v21[0]) = 8388608;
    crypto_internal_nistec_fiat_p521Sub(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v22,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v21);
    v6 = out;
    do
    {
      *v6++ = 0;
    }
    while ( (int)v6 <= (int)&out[65] );

    arg2 = crypto_internal_nistec_fiat__ptr_P521Element_bytes(
             (crypto_internal_nistec_fiat_P521Element *)out1,
             (uint8 (*)[66])out);
    for ( i = 0; i < 66; ++i )
    {
      v8 = v.array[i];
      if ( (unsigned int)i >= arg2.len )
      {
        runtime_panicIndex();
      }

      v9 = arg2.array[i];
      if ( v9 > v8 )
      {
        break;
      }

      if ( v8 > v9 )
      {
        arg1a = (uint64 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        *((_DWORD *)arg1a + 1) = 28;
        *(_DWORD *)arg1a = "invalid P521Element encoding";
        result._r0 = nullptr;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = arg1a;
        return result;
      }
    }

    v10 = v19;
    do
    {
      *v10++ = 0;
    }
    while ( (int)v10 <= (int)&v19[65] );

    if ( v.array != v19 )
    {
      runtime_memmove();
    }

    for ( j = 0; j < 33; ++j )
    {
      v12 = 65 - j;
      v13 = v19[j];
      if ( (unsigned int)(65 - j) >= 66 )
      {
        runtime_panicIndex();
      }

      v19[j] = v19[v12];
      v19[v12] = v13;
    }

    ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, v20);
    crypto_internal_nistec_fiat_p521FromBytes((uint64 (*)[9])v20, (uint8 (*)[66])v19);
    v14 = SLOBYTE(e->x[0]);
    crypto_internal_nistec_fiat_p521ToMontgomery(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)e,
      (crypto_internal_nistec_fiat_p521NonMontgomeryDomainFieldElement *)v20);
    result._r0 = e;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    arg1 = (uint64 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *((_DWORD *)arg1 + 1) = 28;
    *(_DWORD *)arg1 = "invalid P521Element encoding";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = arg1;
  }

  return result;
}
