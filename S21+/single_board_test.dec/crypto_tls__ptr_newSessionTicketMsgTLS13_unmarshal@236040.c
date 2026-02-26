// crypto/tls.(*newSessionTicketMsgTLS13).unmarshal
bool __gostk crypto_tls__ptr_newSessionTicketMsgTLS13_unmarshal(
        crypto_tls_newSessionTicketMsgTLS13 *m,
        _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  char lifetime; // t1
  uint8 *array; // r4
  uint8 *v6; // r5
  unsigned int *v7; // r4
  int v8; // r0
  uint8 *v9; // r5
  bool v10; // zf
  crypto_tls_newSessionTicketMsgTLS13 *v11; // r5
  int v12; // r3
  _BOOL4 v13; // r0
  unsigned int *v14; // r4
  int v15; // r0
  uint8 *v16; // r6
  bool v17; // zf
  _BOOL4 v18; // r0
  uint8 *v19; // r6
  int v20; // r0
  uint8 *v21; // r8
  bool v22; // zf
  int v23; // r4
  unsigned int *v24; // r3
  int v25; // r0
  uint8 *v26; // r5
  unsigned __int16 v27; // [sp+16h] [bp-26h]
  vendor_golang_org_x_crypto_cryptobyte_String s; // [sp+18h] [bp-24h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extensions; // [sp+24h] [bp-18h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extData; // [sp+30h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  lifetime = m->lifetime;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbZero((internal_abi_Type *)&RTYPE_crypto_tls_newSessionTicketMsgTLS13, m);
  }

  ((void (__fastcall *)(_DWORD))loc_8ECAC)(0);
  s = (vendor_golang_org_x_crypto_cryptobyte_String)data;
  memset(&extensions, 0, sizeof(extensions));
  if ( data.len >= 4 )
  {
    array = s.array;
    v6 = &s.array[((4 - s.cap) >> 31) & 4];
    s.len = data.len - 4;
    s.cap -= 4;
    s.array = v6;
  }
  else
  {
    array = nullptr;
  }

  if ( array )
  {
    if ( s.len >= 4 )
    {
      v7 = (unsigned int *)s.array;
      v9 = &s.array[((4 - s.cap) >> 31) & 4];
      s.len -= 4;
      s.cap -= 4;
      s.array = v9;
      v8 = 4;
    }
    else
    {
      v7 = nullptr;
      v8 = 0;
    }

    v10 = v7 == nullptr;
    if ( v7 )
    {
      if ( !v8 )
      {
        runtime_panicIndex();
      }

      v11 = m;
      m->lifetime = _byteswap_ulong(*v7);
      v10 = v7 == nullptr;
    }
    else
    {
      v11 = m;
    }

    v12 = v10;
  }
  else
  {
    v11 = m;
    v12 = 1;
  }

  if ( v12 )
  {
    v13 = 1;
  }
  else
  {
    if ( s.len >= 4 )
    {
      v14 = (unsigned int *)s.array;
      v16 = &s.array[((4 - s.cap) >> 31) & 4];
      s.len -= 4;
      s.cap -= 4;
      s.array = v16;
      v15 = 4;
    }
    else
    {
      v14 = nullptr;
      v15 = 0;
    }

    v17 = v14 == nullptr;
    if ( v14 )
    {
      if ( !v15 )
      {
        runtime_panicIndex();
      }

      v11->ageAdd = _byteswap_ulong(*v14);
      v17 = v14 == nullptr;
    }

    if ( v17 )
    {
      v13 = 1;
    }
    else
    {
      v13 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
               &s,
               1,
               (vendor_golang_org_x_crypto_cryptobyte_String *)&v11->nonce);
      v11 = m;
    }
  }

  if ( v13 )
  {
    v18 = 1;
  }
  else
  {
    v18 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
             &s,
             2,
             (vendor_golang_org_x_crypto_cryptobyte_String *)&v11->label)
       || !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&s, 2, &extensions);
  }

  if ( v18 || s.len )
  {
    return 0;
  }

  while ( extensions.len )
  {
    v27 = 0;
    memset(&extData, 0, sizeof(extData));
    if ( extensions.len >= 2 )
    {
      v19 = extensions.array;
      v21 = &extensions.array[((2 - extensions.cap) >> 31) & 2];
      extensions.len -= 2;
      extensions.cap -= 2;
      extensions.array = v21;
      v20 = 2;
    }
    else
    {
      v19 = nullptr;
      v20 = 0;
    }

    v22 = v19 == nullptr;
    if ( v19 )
    {
      if ( !v20 )
      {
        runtime_panicIndex();
      }

      v23 = v19[1];
      v27 = _byteswap_ushort(*(_WORD *)v19);
      v22 = v19 == nullptr;
    }

    if ( v22 || !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extensions, 2, &extData) )
    {
      return 0;
    }

    if ( v27 == 42 )
    {
      if ( extData.len >= 4 )
      {
        v24 = (unsigned int *)extData.array;
        v26 = &extData.array[((4 - extData.cap) >> 31) & 4];
        extData.len -= 4;
        extData.cap -= 4;
        extData.array = v26;
        v25 = 4;
      }
      else
      {
        v24 = nullptr;
        v25 = 0;
      }

      if ( !v24 )
      {
        return 0;
      }

      if ( !v25 )
      {
        runtime_panicIndex();
      }

      m->maxEarlyData = _byteswap_ulong(*v24);
      if ( extData.len )
      {
        return 0;
      }
    }
  }

  return 1;
}
