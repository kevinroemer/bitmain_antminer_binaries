// crypto/tls.(*encryptedExtensionsMsg).unmarshal
bool __gostk crypto_tls__ptr_encryptedExtensionsMsg_unmarshal(crypto_tls_encryptedExtensionsMsg *m, _slice_uint8 data)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  char str; // t1
  uint8 *array; // r4
  uint8 *v7; // r5
  _BOOL4 v8; // r0
  uint8 *v9; // r5
  int v10; // r0
  uint8 *v11; // r6
  bool v12; // zf
  int v13; // r4
  uint8 *v14; // r1
  crypto_tls_encryptedExtensionsMsg *v15; // r2
  uint8 *v16; // r0
  int v17; // r1
  crypto_tls_encryptedExtensionsMsg *v18; // r2
  uint8 *v19; // r4
  uint8 *v20; // r5
  int v21; // r0
  uint8 *v22; // r7
  uint8 *v23; // r0
  int v24; // r1
  crypto_tls_encryptedExtensionsMsg *v25; // r2
  uint8 *v26; // r4
  uint8 *v27; // r5
  int v28; // r0
  uint8 *v29; // r7
  string v30; // [sp+10h] [bp-50h]
  unsigned __int16 v31; // [sp+1Ah] [bp-46h]
  int v32; // [sp+1Ch] [bp-44h]
  int v33; // [sp+1Ch] [bp-44h]
  signed __int32 v34; // [sp+20h] [bp-40h]
  signed __int32 len; // [sp+20h] [bp-40h]
  vendor_golang_org_x_crypto_cryptobyte_String s; // [sp+24h] [bp-3Ch] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String protoList; // [sp+30h] [bp-30h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String proto; // [sp+3Ch] [bp-24h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extensions; // [sp+48h] [bp-18h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extData; // [sp+54h] [bp-Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  str = (char)m->alpnProtocol.str;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbZero((internal_abi_Type *)&RTYPE_crypto_tls_encryptedExtensionsMsg, m);
  }

  ((void (__fastcall *)(_DWORD))loc_8ECAC)(0);
  s = (vendor_golang_org_x_crypto_cryptobyte_String)data;
  memset(&extensions, 0, sizeof(extensions));
  if ( data.len >= 4 )
  {
    array = s.array;
    v7 = &s.array[((4 - s.cap) >> 31) & 4];
    s.len = data.len - 4;
    s.cap -= 4;
    s.array = v7;
  }
  else
  {
    array = nullptr;
  }

  if ( array )
  {
    v8 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&s, 2, &extensions);
  }
  else
  {
    v8 = 1;
  }

  if ( v8 || s.len )
  {
    return 0;
  }

  while ( extensions.len )
  {
    v31 = 0;
    memset(&extData, 0, sizeof(extData));
    if ( extensions.len >= 2 )
    {
      v9 = extensions.array;
      v11 = &extensions.array[((2 - extensions.cap) >> 31) & 2];
      extensions.len -= 2;
      extensions.cap -= 2;
      extensions.array = v11;
      v10 = 2;
    }
    else
    {
      v9 = nullptr;
      v10 = 0;
    }

    v12 = v9 == nullptr;
    if ( v9 )
    {
      if ( !v10 )
      {
        runtime_panicIndex();
      }

      v13 = v9[1];
      v31 = _byteswap_ushort(*(_WORD *)v9);
      v12 = v9 == nullptr;
    }

    if ( v12 || !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extensions, 2, &extData) )
    {
      return 0;
    }

    if ( v31 > 42u )
    {
      if ( v31 == 57 )
      {
        len = extData.len;
        v23 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, extData.len, extData.len);
        v24 = len;
        v25 = m;
        m->quicTransportParameters.len = len;
        m->quicTransportParameters.cap = len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v23;
          v2[1] = v25->quicTransportParameters.array;
        }

        v25->quicTransportParameters.array = v23;
        v26 = v25->quicTransportParameters.array;
        if ( extData.len >= v24 )
        {
          v27 = extData.array;
          v29 = &extData.array[v24 & ((v24 - extData.cap) >> 31)];
          extData.len -= v24;
          extData.cap -= v24;
          extData.array = v29;
          v28 = v24;
        }
        else
        {
          v27 = nullptr;
          v28 = 0;
        }

        if ( !v27 )
        {
          return 0;
        }

        if ( v28 >= v24 )
        {
          v28 = v24;
        }

        if ( v27 != v26 )
        {
          v33 = v28;
          runtime_memmove();
          v28 = v33;
          v24 = len;
        }

        if ( v28 != v24 )
        {
          return 0;
        }

LABEL_xEC4:
        if ( extData.len )
        {
          return 0;
        }
      }

      else if ( v31 == 65037 )
      {
        v34 = extData.len;
        v16 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, extData.len, extData.len);
        v17 = v34;
        v18 = m;
        m->echRetryConfigs.len = v34;
        m->echRetryConfigs.cap = v34;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v16;
          v2[1] = v18->echRetryConfigs.array;
        }

        v18->echRetryConfigs.array = v16;
        v19 = v18->echRetryConfigs.array;
        if ( extData.len >= v17 )
        {
          v20 = extData.array;
          v22 = &extData.array[v17 & ((v17 - extData.cap) >> 31)];
          extData.len -= v17;
          extData.cap -= v17;
          extData.array = v22;
          v21 = v17;
        }
        else
        {
          v20 = nullptr;
          v21 = 0;
        }

        if ( !v20 )
        {
          return 0;
        }

        if ( v21 >= v17 )
        {
          v21 = v17;
        }

        if ( v20 != v19 )
        {
          v32 = v21;
          runtime_memmove();
          v21 = v32;
          v17 = v34;
        }

        if ( v21 != v17 )
        {
          return 0;
        }

        goto LABEL_xEC4;
      }
    }
    else
    {
      if ( v31 == 16 )
      {
        memset(&protoList, 0, sizeof(protoList));
        if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &protoList)
          || !protoList.len )
        {
          return 0;
        }

        memset(&proto, 0, sizeof(proto));
        if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&protoList, 1, &proto)
          || !proto.len
          || protoList.len )
        {
          return 0;
        }

        v30 = runtime_slicebytetostring(nullptr, proto.array, proto.len);
        v14 = v30.str;
        v15 = m;
        m->alpnProtocol.len = v30.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v14;
          v2[1] = v15->alpnProtocol.str;
        }

        v15->alpnProtocol.str = v14;
        goto LABEL_xEC4;
      }

      if ( v31 == 42 )
      {
        m->earlyData = 1;
        goto LABEL_xEC4;
      }
    }
  }

  return 1;
}
