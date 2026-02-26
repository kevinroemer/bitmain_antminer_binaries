// crypto/internal/nistec/fiat.(*P256Element).SetBytes
retval_1278C8 __gostk crypto_internal_nistec_fiat__ptr_P256Element_SetBytes(
        crypto_internal_nistec_fiat_P256Element *e,
        _slice_uint8 v)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  int v6; // r0
  uint8 *v7; // r1
  signed __int32 i; // r0
  uint8 v9; // r4
  unsigned int v10; // r5
  uint8 *v11; // r1
  int j; // r0
  int v13; // r2
  uint8 v14; // r4
  int v15; // r11
  uint64 *arg1; // [sp+8h] [bp-D0h]
  uint64 *arg1a; // [sp+8h] [bp-D0h]
  _slice_uint8 arg2; // [sp+Ch] [bp-CCh]
  uint8 out[32]; // [sp+18h] [bp-C0h] BYREF
  uint8 v20[32]; // [sp+38h] [bp-A0h] BYREF
  uint64 v21[4]; // [sp+58h] [bp-80h] BYREF
  crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement v22; // [sp+78h] [bp-60h] BYREF
  crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement v23; // [sp+98h] [bp-40h] BYREF
  crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement out1; // [sp+B8h] [bp-20h] BYREF
  retval_1278C8 result; // [sp+ECh] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( v.len == 32 )
  {
    v4 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
    v5 = ((int (__fastcall *)(int, uint64 *))loc_8ECB0)(v4, v23);
    v6 = ((int (__fastcall *)(int, uint64 *))loc_8ECB0)(v5, v22);
    LODWORD(v22[0]) = 1;
    HIDWORD(v22[1]) = -1;
    v22[2] = -1;
    LODWORD(v22[3]) = -2;
    HIDWORD(v22[3]) = v6;
    crypto_internal_nistec_fiat_p256Sub(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)v23,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)v22);
    v7 = out;
    do
    {
      *v7++ = 0;
    }
    while ( (int)v7 <= (int)&out[31] );

    arg2 = crypto_internal_nistec_fiat__ptr_P256Element_bytes(
             (crypto_internal_nistec_fiat_P256Element *)out1,
             (uint8 (*)[32])out);
    for ( i = 0; i < 32; ++i )
    {
      v9 = v.array[i];
      if ( (unsigned int)i >= arg2.len )
      {
        runtime_panicIndex();
      }

      v10 = arg2.array[i];
      if ( v9 < v10 )
      {
        break;
      }

      if ( v10 < v9 )
      {
        arg1a = (uint64 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        *((_DWORD *)arg1a + 1) = 28;
        *(_DWORD *)arg1a = "invalid P256Element encoding";
        result._r0 = nullptr;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = arg1a;
        return result;
      }
    }

    v11 = v20;
    do
    {
      *v11++ = 0;
    }
    while ( (int)v11 <= (int)&v20[31] );

    if ( v.array != v20 )
    {
      runtime_memmove();
    }

    for ( j = 0; j < 16; ++j )
    {
      v13 = 31 - j;
      v14 = v20[j];
      if ( (unsigned int)(31 - j) >= 32 )
      {
        runtime_panicIndex();
      }

      v20[j] = v20[v13];
      v20[v13] = v14;
    }

    ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v21);
    crypto_internal_nistec_fiat_p256FromBytes((uint64 (*)[4])v21, (uint8 (*)[32])v20);
    v15 = SLOBYTE(e->x[0]);
    crypto_internal_nistec_fiat_p256ToMontgomery(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)e,
      (crypto_internal_nistec_fiat_p256NonMontgomeryDomainFieldElement *)v21);
    result._r0 = e;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    arg1 = (uint64 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *((_DWORD *)arg1 + 1) = 28;
    *(_DWORD *)arg1 = "invalid P256Element encoding";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = arg1;
  }

  return result;
}
