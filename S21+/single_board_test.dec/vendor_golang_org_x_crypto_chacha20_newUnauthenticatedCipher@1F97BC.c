// vendor/golang.org/x/crypto/chacha20.newUnauthenticatedCipher
retval_1F97BC __gostk vendor_golang_org_x_crypto_chacha20_newUnauthenticatedCipher(
        vendor_golang_org_x_crypto_chacha20_Cipher *c,
        _slice_uint8 key,
        _slice_uint8 nonce)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 cap; // r2
  uint8 *array; // r0
  uint8 *v7; // r1
  unsigned __int32 v8; // r3
  char *v9; // r1
  char *v10; // r1
  int v11; // r3
  int v12; // r4
  int v13; // r5
  int v14; // r6
  int v15; // r7
  int v16; // r8
  int v17; // r9
  int v18; // r0
  int v19; // r4
  int v20; // r0
  _slice_uint8 typ; // [sp+4h] [bp-90h]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-8Ch]
  errors_errorString *v23; // [sp+8h] [bp-8Ch]
  _slice_uint8 keya; // [sp+10h] [bp-84h]
  _slice_uint8 noncea; // [sp+1Ch] [bp-78h]
  retval_1FABA0 v26; // [sp+28h] [bp-6Ch]
  char v27; // [sp+3Ch] [bp-58h] BYREF
  char v28; // [sp+40h] [bp-54h] BYREF
  char v29; // [sp+47h] [bp-4Dh] BYREF
  _BYTE v30[31]; // [sp+48h] [bp-4Ch] BYREF
  char v31; // [sp+67h] [bp-2Dh] BYREF
  signed __int32 key_cap_0; // [sp+68h] [bp-2Ch]
  int v33; // [sp+6Ch] [bp-28h]
  int v34; // [sp+70h] [bp-24h]
  int v35; // [sp+74h] [bp-20h]
  int v36; // [sp+78h] [bp-1Ch]
  int v37; // [sp+7Ch] [bp-18h]
  int v38; // [sp+80h] [bp-14h]
  int v39; // [sp+84h] [bp-10h]
  int v40; // [sp+88h] [bp-Ch]
  uint8 *key_array_0; // [sp+8Ch] [bp-8h]
  uint8 *nonce_array_0; // [sp+90h] [bp-4h]
  retval_1F97BC result; // [sp+B4h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( key.len == 32 )
  {
    if ( nonce.len == 24 )
    {
      nonce_array_0 = nonce.array + 16;
      v9 = v30;
      do
      {
        *v9++ = 0;
      }
      while ( (int)v9 <= (int)&v31 );

      typ.array = v30;
      *(_QWORD *)&typ.len = 137438953504LL;
      keya.array = key.array;
      *(_QWORD *)&keya.len = __PAIR64__(key.cap, 32);
      *(_QWORD *)&noncea.array = (unsigned int)nonce.array | 0x1000000000LL;
      noncea.cap = nonce.cap;
      v26 = vendor_golang_org_x_crypto_chacha20_hChaCha20(typ, keya, noncea);
      array = v26._r0.array;
      cap = v26._r0.cap;
      v10 = &v27;
      do
      {
        *v10++ = 0;
      }
      while ( (int)v10 <= (int)&v29 );

      if ( &v28 != (char *)nonce_array_0 )
      {
        key_cap_0 = v26._r0.cap;
        key_array_0 = v26._r0.array;
        runtime_memmove();
        array = key_array_0;
        cap = key_cap_0;
      }

      v7 = (uint8 *)&v27;
      v8 = 12;
    }
    else
    {
      if ( nonce.len != 12 )
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 26;
        p_errors_errorString->s.str = (uint8 *)"chacha20: wrong nonce size";
        result._r0 = nullptr;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = p_errors_errorString;
        return result;
      }

      cap = key.cap;
      array = key.array;
      v7 = nonce.array;
      v8 = nonce.cap;
    }

    if ( cap < 32 )
    {
      runtime_panicSliceAcap();
    }

    if ( v8 < 12 )
    {
      runtime_panicSliceAcap();
    }

    nonce_array_0 = v7;
    v11 = *array | (array[1] << 8) | (array[2] << 16) | (array[3] << 24);
    v12 = array[4] | (array[5] << 8) | (array[6] << 16) | (array[7] << 24);
    v13 = array[8] | (array[9] << 8) | (array[10] << 16) | (array[11] << 24);
    v14 = array[12] | (array[13] << 8) | (array[14] << 16) | (array[15] << 24);
    v15 = array[16] | (array[17] << 8) | (array[18] << 16) | (array[19] << 24);
    v16 = array[20] | (array[21] << 8) | (array[22] << 16) | (array[23] << 24);
    v17 = array[24] | (array[25] << 8) | (array[26] << 16) | (array[27] << 24);
    v18 = array[28] | (array[29] << 8) | (array[30] << 16) | (array[31] << 24);
    v33 = v11;
    v34 = v12;
    v35 = v13;
    v36 = v14;
    v37 = v15;
    v38 = v16;
    v39 = v17;
    v40 = v18;
    ((void (*)(void))loc_8F094)();
    v19 = nonce_array_0[4] | (nonce_array_0[5] << 8) | (nonce_array_0[6] << 16) | (nonce_array_0[7] << 24);
    v20 = nonce_array_0[8] | (nonce_array_0[9] << 8) | (nonce_array_0[10] << 16) | (nonce_array_0[11] << 24);
    c->nonce[0] = *nonce_array_0 | (nonce_array_0[1] << 8) | (nonce_array_0[2] << 16) | (nonce_array_0[3] << 24);
    c->nonce[1] = v19;
    c->nonce[2] = v20;
    result._r0 = c;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    v23 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v23->s.len = 24;
    v23->s.str = (uint8 *)"chacha20: wrong key size";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = v23;
  }

  return result;
}
