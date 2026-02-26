// crypto/tls.parseECHConfigList
retval_214F9C __gostk crypto_tls_parseECHConfigList(_slice_uint8 data)
{
  uint8 *v1; // r8
  int v2; // r10
  int v3; // r1
  unsigned __int16 *array; // r5
  int v5; // r0
  uint8 *v6; // r6
  int v7; // r0
  crypto_tls_echConfig *v8; // r1
  int v9; // r2
  int v10; // r4
  crypto_tls_echConfig *v11; // r3
  unsigned __int16 *v12; // r6
  int v13; // r0
  uint8 *v14; // r7
  unsigned __int16 *v15; // r6
  int v16; // r0
  uint8 *v17; // r7
  uint16 v18; // r5
  uint8 *v19; // r7
  uint8 *v20; // r6
  int v21; // r0
  uint8 *v22; // r7
  unsigned __int16 *v23; // r6
  int v24; // r0
  uint8 *v25; // r3
  int v26; // r0
  uint8 *v27; // r5
  int v28; // r0
  crypto_tls_echConfig *v29; // r1
  crypto_tls_echConfig *v30; // r5
  int v31; // r3
  unsigned __int16 *v32; // r4
  unsigned __int16 *v33; // r4
  int v34; // r0
  uint8 *v35; // r6
  unsigned __int16 *v36; // r4
  int v37; // r0
  uint8 *v38; // r6
  signed __int32 len; // r4
  char *v40; // r5
  unsigned __int16 *v41; // r5
  int v42; // r0
  uint8 *v43; // r7
  signed __int32 v44; // r4
  char *v45; // r5
  signed __int32 v46; // r6
  signed __int32 cap; // r7
  char *v48; // r4
  uint8 *v49; // r5
  runtime_slice v50; // [sp+18h] [bp-B0h]
  runtime_slice v51; // [sp+18h] [bp-B0h]
  runtime_slice v52; // [sp+18h] [bp-B0h]
  unsigned __int16 v53; // [sp+28h] [bp-A0h]
  unsigned __int16 v54; // [sp+2Ah] [bp-9Eh]
  int v55; // [sp+2Ch] [bp-9Ch]
  unsigned int oldCap; // [sp+34h] [bp-94h]
  int oldCapa; // [sp+34h] [bp-94h]
  vendor_golang_org_x_crypto_cryptobyte_String s; // [sp+38h] [bp-90h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String publicName; // [sp+44h] [bp-84h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extensions; // [sp+50h] [bp-78h] BYREF
  crypto_tls_echConfig ec; // [sp+5Ch] [bp-6Ch] BYREF
  crypto_tls_echExtension e; // [sp+A4h] [bp-24h] BYREF
  char *v63; // [sp+B4h] [bp-14h]
  vendor_golang_org_x_crypto_cryptobyte_String cipherSuites; // [sp+B8h] [bp-10h] BYREF
  void *oldPtr; // [sp+C4h] [bp-4h]
  retval_214F9C result; // [sp+D8h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  s = (vendor_golang_org_x_crypto_cryptobyte_String)data;
  if ( data.len >= 2 )
  {
    array = (unsigned __int16 *)s.array;
    v6 = &s.array[((2 - s.cap) >> 31) & 2];
    s.len = data.len - 2;
    s.cap -= 2;
    s.array = v6;
    v5 = 2;
  }
  else
  {
    array = nullptr;
    v5 = 0;
  }

  if ( !array )
  {
    goto LABEL_x5498;
  }

  if ( !v5 )
  {
    runtime_panicIndex();
  }

  if ( (unsigned __int16)(LOWORD(data.len) - 2) != _byteswap_ushort(*array) )
  {
LABEL_x5498:
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = crypto_tls_errMalformedECHConfig;
    return result;
  }

  v7 = 0;
  v8 = nullptr;
  v9 = 0;
  while ( 1 )
  {
    if ( !s.len )
    {
      result._r0.array = v8;
      result._r0.len = v9;
      result._r0.cap = v7;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    v10 = v7;
    ((void (__fastcall *)(_DWORD, crypto_tls_echConfig *))loc_8EC88)(0, &ec);
    ec.raw = (_slice_uint8)s;
    if ( s.len >= 2 )
    {
      v12 = (unsigned __int16 *)s.array;
      v1 = (uint8 *)(s.cap - 2);
      v14 = &s.array[((2 - s.cap) >> 31) & 2];
      s.len -= 2;
      s.cap -= 2;
      s.array = v14;
      v13 = 2;
    }
    else
    {
      v12 = nullptr;
      v13 = 0;
    }

    if ( !v12 )
    {
      goto LABEL_x5498;
    }

    if ( !v13 )
    {
      runtime_panicIndex();
    }

    ec.Version = _byteswap_ushort(*v12);
    if ( s.len >= 2 )
    {
      v15 = (unsigned __int16 *)s.array;
      v1 = (uint8 *)(s.cap - 2);
      v17 = &s.array[((2 - s.cap) >> 31) & 2];
      s.len -= 2;
      s.cap -= 2;
      s.array = v17;
      v16 = 2;
    }
    else
    {
      v15 = nullptr;
      v16 = 0;
    }

    if ( !v15 )
    {
      goto LABEL_x5498;
    }

    if ( !v16 )
    {
      runtime_panicIndex();
    }

    v18 = _byteswap_ushort(*v15);
    ec.Length = v18;
    if ( ec.raw.len < v18 + 4 )
    {
      goto LABEL_x5498;
    }

    if ( (unsigned int)(unsigned __int16)(v18 + 4) > ec.raw.cap )
    {
      runtime_panicSliceAcap();
    }

    ec.raw.len = (unsigned __int16)(v18 + 4);
    if ( ec.Version != 65037 )
    {
      if ( ec.Length <= s.len )
      {
        v1 = (uint8 *)(s.cap - ec.Length);
        v19 = &s.array[ec.Length & ((ec.Length - s.cap) >> 31)];
        s.len -= ec.Length;
        s.cap = (int)v1;
        s.array = v19;
      }

      goto LABEL_x50BC;
    }

    if ( s.len )
    {
      v20 = s.array;
      v1 = (uint8 *)(s.cap - 1);
      v22 = &s.array[((1 - s.cap) >> 31) & 1];
      --s.len;
      --s.cap;
      s.array = v22;
      v21 = 1;
    }
    else
    {
      v20 = nullptr;
      v21 = 0;
    }

    if ( !v20 )
    {
      goto LABEL_x5498;
    }

    if ( !v21 )
    {
      runtime_panicIndex();
    }

    ec.ConfigID = *v20;
    if ( s.len >= 2 )
    {
      v23 = (unsigned __int16 *)s.array;
      v1 = &s.array[((2 - s.cap) >> 31) & 2];
      s.len -= 2;
      s.cap -= 2;
      s.array = v1;
      v24 = 2;
    }
    else
    {
      v23 = nullptr;
      v24 = 0;
    }

    if ( !v23 )
    {
      goto LABEL_x5498;
    }

    if ( !v24 )
    {
      runtime_panicIndex();
    }

    oldPtr = v11;
    oldCap = v10;
    v55 = v9;
    ec.KemID = _byteswap_ushort(*v23);
    if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
            &s,
            2,
            (vendor_golang_org_x_crypto_cryptobyte_String *)&ec.PublicKey) )
    {
      goto LABEL_x5498;
    }

    memset(&cipherSuites, 0, sizeof(cipherSuites));
    if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&s, 2, &cipherSuites) )
    {
      goto LABEL_x5498;
    }

    while ( cipherSuites.len )
    {
      if ( cipherSuites.len >= 2 )
      {
        v33 = (unsigned __int16 *)cipherSuites.array;
        v35 = &cipherSuites.array[((2 - cipherSuites.cap) >> 31) & 2];
        cipherSuites.len -= 2;
        cipherSuites.cap -= 2;
        cipherSuites.array = v35;
        v34 = 2;
      }
      else
      {
        v33 = nullptr;
        v34 = 0;
      }

      if ( !v33 )
      {
        goto LABEL_x5498;
      }

      if ( !v34 )
      {
        runtime_panicIndex();
      }

      v53 = _byteswap_ushort(*v33);
      if ( cipherSuites.len >= 2 )
      {
        v36 = (unsigned __int16 *)cipherSuites.array;
        v38 = &cipherSuites.array[((2 - cipherSuites.cap) >> 31) & 2];
        cipherSuites.len -= 2;
        cipherSuites.cap -= 2;
        cipherSuites.array = v38;
        v37 = 2;
      }
      else
      {
        v36 = nullptr;
        v37 = 0;
      }

      if ( !v36 )
      {
        goto LABEL_x5498;
      }

      if ( !v37 )
      {
        runtime_panicIndex();
      }

      v54 = _byteswap_ushort(*v36);
      len = ec.SymmetricCipherSuite.len + 1;
      v40 = (char *)ec.SymmetricCipherSuite.array;
      if ( ec.SymmetricCipherSuite.cap < (unsigned int)(ec.SymmetricCipherSuite.len + 1) )
      {
        v51 = runtime_growslice(
                ec.SymmetricCipherSuite.array,
                ec.SymmetricCipherSuite.len + 1,
                ec.SymmetricCipherSuite.cap,
                1,
                (internal_abi_Type *)&RTYPE_crypto_tls_echCipher);
        v40 = (char *)v51.array;
        len = v51.len;
        ec.SymmetricCipherSuite.cap = v51.cap;
        ec.SymmetricCipherSuite.array = (crypto_tls_echCipher *)v51.array;
      }

      ec.SymmetricCipherSuite.len = len;
      v32 = (unsigned __int16 *)&v40[4 * len - 4];
      *v32 = v53;
      v32[1] = v54;
    }

    if ( s.len )
    {
      v25 = s.array;
      v27 = &s.array[((1 - s.cap) >> 31) & 1];
      --s.len;
      --s.cap;
      s.array = v27;
      v26 = 1;
    }
    else
    {
      v25 = nullptr;
      v26 = 0;
    }

    if ( !v25 )
    {
      break;
    }

    if ( !v26 )
    {
      runtime_panicIndex();
    }

    ec.MaxNameLength = *v25;
    memset(&publicName, 0, sizeof(publicName));
    if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&s, 1, &publicName) )
    {
      goto LABEL_x5498;
    }

    ec.PublicName = (_slice_uint8)publicName;
    memset(&extensions, 0, sizeof(extensions));
    if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&s, 2, &extensions) )
    {
      goto LABEL_x5498;
    }

    while ( extensions.len )
    {
      e.Type = 0;
      memset(&e.Data, 0, sizeof(e.Data));
      if ( extensions.len >= 2 )
      {
        v41 = (unsigned __int16 *)extensions.array;
        v43 = &extensions.array[((2 - extensions.cap) >> 31) & 2];
        extensions.len -= 2;
        extensions.cap -= 2;
        extensions.array = v43;
        v42 = 2;
      }
      else
      {
        v41 = nullptr;
        v42 = 0;
      }

      if ( !v41 )
      {
        result._r0.array = nullptr;
        result._r0.len = 0;
        result._r0.cap = 0;
        result._r1 = crypto_tls_errMalformedECHConfig;
        return result;
      }

      if ( !v42 )
      {
        runtime_panicIndex();
      }

      e.Type = _byteswap_ushort(*v41);
      if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
              &extensions,
              2,
              (vendor_golang_org_x_crypto_cryptobyte_String *)&e.Data) )
      {
        goto LABEL_x5498;
      }

      v44 = ec.Extensions.len + 1;
      v45 = (char *)ec.Extensions.array;
      if ( ec.Extensions.cap < (unsigned int)(ec.Extensions.len + 1) )
      {
        v52 = runtime_growslice(
                ec.Extensions.array,
                ec.Extensions.len + 1,
                ec.Extensions.cap,
                1,
                (internal_abi_Type *)&RTYPE_crypto_tls_echExtension);
        v45 = (char *)v52.array;
        v44 = v52.len;
        ec.Extensions.cap = v52.cap;
        ec.Extensions.array = (crypto_tls_echExtension *)v52.array;
      }

      ec.Extensions.len = v44;
      v46 = e.Data.len;
      cap = e.Data.cap;
      v48 = &v45[16 * v44 - 16];
      v49 = e.Data.array;
      *(_WORD *)v48 = e.Type;
      *((_DWORD *)v48 + 2) = v46;
      *((_DWORD *)v48 + 3) = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v1 = v49;
        *((_DWORD *)v1 + 1) = *((_DWORD *)v48 + 1);
      }

      *((_DWORD *)v48 + 1) = v49;
    }

    v28 = v55 + 1;
    if ( oldCap < v55 + 1 )
    {
      v50 = runtime_growslice(oldPtr, v55 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_crypto_tls_echConfig);
      v29 = (crypto_tls_echConfig *)v50.array;
      v28 = v50.len;
    }
    else
    {
      v29 = (crypto_tls_echConfig *)oldPtr;
    }

    oldCapa = v28;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v63 = (char *)v29;
      oldPtr = &v29[v28 - 1];
      runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_echConfig, oldPtr, &ec);
      v29 = (crypto_tls_echConfig *)v63;
    }

    v30 = v29;
    ((void (*)(void))loc_8F044)();
    v10 = v31;
    v9 = oldCapa;
    v11 = v30;

LABEL_x50BC:
    v7 = v10;
    v8 = v11;
  }

  result._r0.array = nullptr;
  result._r0.len = 0;
  result._r0.cap = 0;
  result._r1 = crypto_tls_errMalformedECHConfig;
  return result;
}
