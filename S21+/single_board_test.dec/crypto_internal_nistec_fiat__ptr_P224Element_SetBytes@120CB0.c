// crypto/internal/nistec/fiat.(*P224Element).SetBytes
retval_120CB0 __gostk crypto_internal_nistec_fiat__ptr_P224Element_SetBytes(
        crypto_internal_nistec_fiat_P224Element *e,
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
  uint64 *arg1; // [sp+8h] [bp-C8h]
  uint64 *arg1a; // [sp+8h] [bp-C8h]
  _slice_uint8 arg2; // [sp+Ch] [bp-C4h]
  uint8 out[28]; // [sp+18h] [bp-B8h] BYREF
  uint8 v19[28]; // [sp+34h] [bp-9Ch] BYREF
  uint64 v20[4]; // [sp+50h] [bp-80h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v21; // [sp+70h] [bp-60h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v22; // [sp+90h] [bp-40h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement out1; // [sp+B0h] [bp-20h] BYREF
  retval_120CB0 result; // [sp+E4h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( v.len == 28 )
  {
    v4 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
    v5 = ((int (__fastcall *)(int, uint64 *))loc_8ECB0)(v4, v22);
    ((void (__fastcall *)(int, uint64 *))loc_8ECB0)(v5, v21);
    HIDWORD(v21[0]) = -1;
    v21[1] = -1;
    crypto_internal_nistec_fiat_p224Sub(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v22,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v21);
    v6 = out;
    do
    {
      *v6++ = 0;
    }
    while ( (int)v6 <= (int)&out[27] );

    arg2 = crypto_internal_nistec_fiat__ptr_P224Element_bytes(
             (crypto_internal_nistec_fiat_P224Element *)out1,
             (uint8 (*)[28])out);
    for ( i = 0; i < 28; ++i )
    {
      v8 = v.array[i];
      if ( (unsigned int)i >= arg2.len )
      {
        runtime_panicIndex();
      }

      v9 = arg2.array[i];
      if ( v8 < v9 )
      {
        break;
      }

      if ( v9 < v8 )
      {
        arg1a = (uint64 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        *((_DWORD *)arg1a + 1) = 28;
        *(_DWORD *)arg1a = "invalid P224Element encoding";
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
    while ( (int)v10 <= (int)&v19[27] );

    if ( v.array != v19 )
    {
      runtime_memmove();
    }

    for ( j = 0; j < 14; ++j )
    {
      v12 = 27 - j;
      v13 = v19[j];
      if ( (unsigned int)(27 - j) >= 28 )
      {
        runtime_panicIndex();
      }

      v19[j] = v19[v12];
      v19[v12] = v13;
    }

    ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v20);
    crypto_internal_nistec_fiat_p224FromBytes((uint64 (*)[4])v20, (uint8 (*)[28])v19);
    v14 = SLOBYTE(e->x[0]);
    crypto_internal_nistec_fiat_p224ToMontgomery(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)e,
      (crypto_internal_nistec_fiat_p224NonMontgomeryDomainFieldElement *)v20);
    result._r0 = e;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    arg1 = (uint64 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *((_DWORD *)arg1 + 1) = 28;
    *(_DWORD *)arg1 = "invalid P224Element encoding";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = arg1;
  }

  return result;
}
