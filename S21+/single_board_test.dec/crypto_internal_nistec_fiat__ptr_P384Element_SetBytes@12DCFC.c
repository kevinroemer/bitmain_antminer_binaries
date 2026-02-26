// crypto/internal/nistec/fiat.(*P384Element).SetBytes
retval_12DCFC __gostk crypto_internal_nistec_fiat__ptr_P384Element_SetBytes(
        crypto_internal_nistec_fiat_P384Element *e,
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
  uint64 *arg1; // [sp+8h] [bp-130h]
  uint64 *arg1a; // [sp+8h] [bp-130h]
  _slice_uint8 arg2; // [sp+Ch] [bp-12Ch]
  uint8 out[48]; // [sp+18h] [bp-120h] BYREF
  uint8 v20[48]; // [sp+48h] [bp-F0h] BYREF
  uint64 v21[6]; // [sp+78h] [bp-C0h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v22; // [sp+A8h] [bp-90h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v23; // [sp+D8h] [bp-60h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement out1; // [sp+108h] [bp-30h] BYREF
  retval_12DCFC result; // [sp+14Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( v.len == 48 )
  {
    v4 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, out1);
    v5 = ((int (__fastcall *)(int, uint64 *))loc_8ECA0)(v4, v23);
    v6 = ((int (__fastcall *)(int, uint64 *))loc_8ECA0)(v5, v22);
    v22[0] = -4294967295LL;
    LODWORD(v22[1]) = -1;
    LODWORD(v22[2]) = 1;
    HIDWORD(v22[2]) = v6;
    LODWORD(v22[3]) = v6;
    HIDWORD(v22[3]) = v6;
    LODWORD(v22[4]) = v6;
    HIDWORD(v22[4]) = v6;
    LODWORD(v22[5]) = v6;
    HIDWORD(v22[5]) = v6;
    crypto_internal_nistec_fiat_p384Sub(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v23,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v22);
    v7 = out;
    do
    {
      *v7++ = 0;
    }
    while ( (int)v7 <= (int)&out[47] );

    arg2 = crypto_internal_nistec_fiat__ptr_P384Element_bytes(
             (crypto_internal_nistec_fiat_P384Element *)out1,
             (uint8 (*)[48])out);
    for ( i = 0; i < 48; ++i )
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
        *(_DWORD *)arg1a = "invalid P384Element encoding";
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
    while ( (int)v11 <= (int)&v20[47] );

    if ( v.array != v20 )
    {
      runtime_memmove();
    }

    for ( j = 0; j < 24; ++j )
    {
      v13 = 47 - j;
      v14 = v20[j];
      if ( (unsigned int)(47 - j) >= 48 )
      {
        runtime_panicIndex();
      }

      v20[j] = v20[v13];
      v20[v13] = v14;
    }

    ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, v21);
    crypto_internal_nistec_fiat_p384FromBytes((uint64 (*)[6])v21, (uint8 (*)[48])v20);
    v15 = SLOBYTE(e->x[0]);
    crypto_internal_nistec_fiat_p384ToMontgomery(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)e,
      (crypto_internal_nistec_fiat_p384NonMontgomeryDomainFieldElement *)v21);
    result._r0 = e;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    arg1 = (uint64 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *((_DWORD *)arg1 + 1) = 28;
    *(_DWORD *)arg1 = "invalid P384Element encoding";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = arg1;
  }

  return result;
}
