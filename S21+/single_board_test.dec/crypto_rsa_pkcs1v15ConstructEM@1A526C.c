// crypto/rsa.pkcs1v15ConstructEM
retval_1A526C __gostk crypto_rsa_pkcs1v15ConstructEM(crypto_rsa_PublicKey *pub, unsigned int hash, _slice_uint8 hashed)
{
  int v3; // r10
  int v4; // r1
  uint8 *v5; // r1
  int v6; // r0
  signed __int32 v7; // r3
  math_big_Word v8; // r2
  unsigned int v9; // r2
  unsigned int v10; // r2
  unsigned int v11; // r2
  signed int v12; // r2
  signed __int32 v13; // r1
  uint8 *v14; // r2
  int v15; // r3
  signed __int32 len; // r4
  unsigned int i; // r0
  unsigned __int32 v18; // r6
  unsigned int v19; // r0
  interface__0 e; // [sp+4h] [bp-28h]
  _DWORD *e_4; // [sp+8h] [bp-24h]
  _DWORD *e_4a; // [sp+8h] [bp-24h]
  retval_843B8 v23; // [sp+10h] [bp-1Ch]
  uint8 *v24; // [sp+10h] [bp-1Ch]
  unsigned __int32 em_len; // [sp+18h] [bp-14h]
  int v26; // [sp+1Ch] [bp-10h]
  int v27; // [sp+20h] [bp-Ch]
  uint8 *v28; // [sp+24h] [bp-8h]
  retval_1A526C result; // [sp+44h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( hash )
  {
    if ( hash >= 20 )
    {
      e._type = (internal_abi_Type *)&RTYPE_string;
      e.data = (void *)&msg;
      runtime_gopanic(e);
    }

    if ( hash >= crypto_digestSizes.len )
    {
      runtime_panicIndexU();
    }

    if ( hashed.len != crypto_digestSizes.array[hash] )
    {
      e_4a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      e_4a[1] = 40;
      *e_4a = "crypto/rsa: input must be hashed message";
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = e_4a;
      return result;
    }

    v23 = runtime_mapaccess2_fast32(
            (internal_abi_MapType *)&RTYPE_map_crypto_Hash__slice_uint8,
            (runtime_hmap *)crypto_rsa_hashPrefixes,
            hash);
    if ( !v23._r1 )
    {
      e_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      e_4[1] = 37;
      *e_4 = "crypto/rsa: unsupported hash function";
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = e_4;
      return result;
    }

    v5 = *(uint8 **)v23._r0;
    v6 = *((_DWORD *)v23._r0 + 1);
  }
  else
  {
    v6 = 0;
    v5 = nullptr;
  }

  v7 = pub->N->abs.len - 1;
  if ( v7 < 0 )
  {
    v11 = 0;
  }
  else
  {
    v8 = pub->N->abs.array[v7];
    v9 = v8 | (v8 >> 1) | ((v8 | (v8 >> 1)) >> 2);
    v10 = v9 | (v9 >> 4) | ((v9 | (v9 >> 4)) >> 8);
    v11 = 32 - __clz(v10 | HIWORD(v10)) + 32 * v7;
  }

  v12 = v11 + ((unsigned int)((int)(v11 + 7) >> 31) >> 29) + 7;
  if ( v6 + hashed.len + 11 > v12 >> 3 )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = crypto_rsa_ErrMessageTooLong;
  }
  else
  {
    v26 = v6;
    v28 = v5;
    v27 = v12;
    em_len = v12 >> 3;
    v24 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v12 >> 3, v12 >> 3);
    v13 = em_len;
    if ( em_len <= 1 )
    {
      runtime_panicIndex();
    }

    v14 = v24;
    v24[1] = 1;
    v15 = v27;
    len = hashed.len;
    for ( i = 2; ; ++i )
    {
      v18 = (v27 >> 3) - v26 - hashed.len;
      if ( (int)i >= (int)(v18 - 1) )
      {
        break;
      }

      if ( i >= v27 >> 3 )
      {
        runtime_panicIndex();
      }

      v24[i] = -1;
    }

    if ( v18 > v27 >> 3 )
    {
      runtime_panicSliceB();
    }

    if ( v28 != &v24[v18 & ((int)(v18 - (v27 >> 3)) >> 31)] )
    {
      runtime_memmove();
      v13 = em_len;
      v14 = v24;
      v15 = v27;
      len = hashed.len;
    }

    v19 = (v15 >> 3) - len;
    if ( v19 > v15 >> 3 )
    {
      runtime_panicSliceB();
    }

    if ( hashed.array != &v14[v19 & ((int)(v19 - (v15 >> 3)) >> 31)] )
    {
      runtime_memmove();
      v13 = em_len;
      v14 = v24;
    }

    result._r0.array = v14;
    result._r0.len = v13;
    result._r0.cap = v13;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
