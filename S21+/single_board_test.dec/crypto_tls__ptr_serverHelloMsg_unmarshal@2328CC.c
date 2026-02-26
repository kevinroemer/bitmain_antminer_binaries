// crypto/tls.(*serverHelloMsg).unmarshal
bool __gostk crypto_tls__ptr_serverHelloMsg_unmarshal(crypto_tls_serverHelloMsg *m, _slice_uint8 data)
{
  uint8 *v2; // r8
  int v3; // r10
  int v4; // r1
  char array; // t1
  _DWORD *dst; // r1
  uint8 *v7; // r2
  crypto_tls_serverHelloMsg *v8; // r3
  uint8 *v9; // r4
  int v10; // r1
  uint8 *v11; // r5
  bool v12; // zf
  int v13; // r5
  int v14; // r2
  int v15; // r1
  uint8 *v16; // r5
  signed __int32 cap; // r4
  signed __int32 v18; // r1
  uint8 *v19; // r7
  bool v20; // zf
  int v21; // r2
  uint8 *v22; // r4
  int v23; // r1
  uint8 *v24; // r5
  bool v25; // zf
  int v26; // r5
  uint8 *v27; // r4
  int v28; // r1
  uint8 *v29; // r5
  bool v30; // zf
  int v31; // r0
  uint8 *v32; // r5
  int v33; // r0
  uint8 *v34; // r7
  bool v35; // zf
  int v36; // r4
  uint8 *str; // r1
  crypto_tls_serverHelloMsg *v38; // r2
  unsigned __int16 *v39; // r4
  int v40; // r0
  uint8 *v41; // r6
  unsigned __int16 *v42; // r3
  int v43; // r0
  uint8 *v44; // r4
  unsigned __int16 *v45; // r3
  uint8 *v46; // r5
  uint8 *v47; // r3
  uint8 *v48; // r5
  int v49; // r0
  bool v50; // zf
  int v51; // r0
  crypto_tls_serverHelloMsg *v52; // r2
  uint8 *v53; // r0
  signed __int32 v54; // r1
  crypto_tls_serverHelloMsg *v55; // r2
  uint8 *v56; // r4
  uint8 *v57; // r5
  signed __int32 v58; // r0
  uint8 *v59; // r7
  crypto_tls_serverHelloMsg *v60; // r2
  unsigned __int32 v61; // r3
  unsigned int v62; // r4
  _slice_uint8 *v63; // r5
  _slice_uint8 *v64; // r1
  int v65; // r2
  crypto_tls_serverHelloMsg *v66; // r3
  signed __int32 v67; // r6
  int v68; // r3
  char *v69; // r7
  uint8 *v70; // r0
  bool num; // [sp+10h] [bp-B8h]
  string numa; // [sp+10h] [bp-B8h]
  runtime_slice v73; // [sp+18h] [bp-B0h]
  unsigned __int16 key; // [sp+2Ah] [bp-9Eh] BYREF
  signed __int32 v75; // [sp+2Ch] [bp-9Ch]
  signed __int32 len; // [sp+30h] [bp-98h]
  _BYTE v77[36]; // [sp+34h] [bp-94h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String sctList; // [sp+58h] [bp-70h] BYREF
  _slice_uint8 sct; // [sp+64h] [bp-64h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String s; // [sp+70h] [bp-58h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String protoList; // [sp+7Ch] [bp-4Ch] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String proto; // [sp+88h] [bp-40h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extensions; // [sp+94h] [bp-34h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extData; // [sp+A0h] [bp-28h] BYREF
  runtime_hmap h; // [sp+ACh] [bp-1Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  array = (char)m->original.array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v2 = data.array;
    *((_DWORD *)v2 + 1) = *dst;
    runtime_wbZero((internal_abi_Type *)&RTYPE_crypto_tls_serverHelloMsg, dst);
  }

  ((void (__fastcall *)(_DWORD))loc_8EC38)(0);
  v7 = data.array;
  v8 = m;
  m->original = data;
  s = (vendor_golang_org_x_crypto_cryptobyte_String)data;
  if ( data.len >= 4 )
  {
    s.len = data.len - 4;
    s.cap = data.cap - 4;
    s.array = &data.array[((4 - data.cap) >> 31) & 4];
  }
  else
  {
    v7 = nullptr;
  }

  if ( v7 )
  {
    if ( s.len >= 2 )
    {
      v9 = s.array;
      v11 = &s.array[((2 - s.cap) >> 31) & 2];
      s.len -= 2;
      s.cap -= 2;
      s.array = v11;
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
      m->vers = _byteswap_ushort(*(_WORD *)v9);
      v12 = v9 == nullptr;
    }

    v14 = v12;
  }
  else
  {
    v14 = 1;
  }

  if ( v14 )
  {
    v15 = 1;
  }
  else
  {
    if ( s.len >= 32 )
    {
      cap = s.cap;
      v16 = s.array;
      v19 = &s.array[((32 - s.cap) >> 31) & 0x20];
      s.len -= 32;
      s.cap -= 32;
      s.array = v19;
      v18 = 32;
    }
    else
    {
      v16 = nullptr;
      cap = 0;
      v18 = 0;
    }

    v20 = v16 == nullptr;
    if ( v16 )
    {
      m->random.len = v18;
      m->random.cap = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v2 = v16;
        *((_DWORD *)v2 + 1) = v8->random.array;
      }

      v20 = v16 == nullptr;
      v8->random.array = v16;
    }

    if ( v20 )
    {
      v15 = 1;
    }
    else
    {
      num = vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
              &s,
              1,
              (vendor_golang_org_x_crypto_cryptobyte_String *)&v8->sessionId);
      v8 = m;
      v15 = !num;
    }
  }

  if ( v15 )
  {
    v21 = 1;
  }
  else
  {
    if ( s.len >= 2 )
    {
      v22 = s.array;
      v24 = &s.array[((2 - s.cap) >> 31) & 2];
      s.len -= 2;
      s.cap -= 2;
      s.array = v24;
      v23 = 2;
    }
    else
    {
      v22 = nullptr;
      v23 = 0;
    }

    v25 = v22 == nullptr;
    if ( v22 )
    {
      if ( !v23 )
      {
        runtime_panicIndex();
      }

      v26 = v22[1];
      v8->cipherSuite = _byteswap_ushort(*(_WORD *)v22);
      v25 = v22 == nullptr;
    }

    v21 = v25;
  }

  if ( v21 )
  {
    return 0;
  }

  if ( s.len )
  {
    v27 = s.array;
    v29 = &s.array[((1 - s.cap) >> 31) & 1];
    --s.len;
    --s.cap;
    s.array = v29;
    v28 = 1;
  }
  else
  {
    v27 = nullptr;
    v28 = 0;
  }

  v30 = v27 == nullptr;
  if ( v27 )
  {
    if ( !v28 )
    {
      runtime_panicIndex();
    }

    v8->compressionMethod = *v27;
    v30 = v27 == nullptr;
  }

  if ( v30 )
  {
    return 0;
  }

  if ( !s.len )
  {
    return 1;
  }

  memset(&extensions, 0, sizeof(extensions));
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&s, 2, &extensions) || s.len )
  {
    return 0;
  }

  v31 = ((int (__fastcall *)(_DWORD, runtime_hmap *))loc_8ECB4)(0, &h);
  ((void (__fastcall *)(int, _BYTE *))loc_8ECAC)(v31, v77);
  h.buckets = v77;
  h.hash0 = runtime_rand32();
  while ( extensions.len )
  {
    key = 0;
    memset(&extData, 0, sizeof(extData));
    if ( extensions.len >= 2 )
    {
      v32 = extensions.array;
      v34 = &extensions.array[((2 - extensions.cap) >> 31) & 2];
      extensions.len -= 2;
      extensions.cap -= 2;
      extensions.array = v34;
      v33 = 2;
    }
    else
    {
      v32 = nullptr;
      v33 = 0;
    }

    v35 = v32 == nullptr;
    if ( v32 )
    {
      if ( !v33 )
      {
        runtime_panicIndex();
      }

      v36 = v32[1];
      key = _byteswap_ushort(*(_WORD *)v32);
      v35 = v32 == nullptr;
    }

    if ( v35 || !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extensions, 2, &extData) )
    {
      return 0;
    }

    if ( *(_BYTE *)runtime_mapaccess1((internal_abi_MapType *)&RTYPE_map_uint16_bool, &h, &key) )
    {
      return 0;
    }

    *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, &h, &key) = 1;
    if ( key > 23u )
    {
      if ( key > 43u )
      {
        if ( key > 51u )
        {
          if ( key == 65037 )
          {
            len = extData.len;
            v53 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, extData.len, extData.len);
            v54 = len;
            v55 = m;
            m->encryptedClientHello.len = len;
            m->encryptedClientHello.cap = v54;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v2 = v53;
              *((_DWORD *)v2 + 1) = v55->encryptedClientHello.array;
            }

            v55->encryptedClientHello.array = v53;
            v56 = v55->encryptedClientHello.array;
            if ( extData.len >= v54 )
            {
              v57 = extData.array;
              v59 = &extData.array[v54 & ((v54 - extData.cap) >> 31)];
              extData.len -= v54;
              extData.cap -= v54;
              extData.array = v59;
              v58 = v54;
            }
            else
            {
              v57 = nullptr;
              v58 = 0;
            }

            if ( !v57 )
            {
              return 0;
            }

            if ( v58 >= v54 )
            {
              v58 = v54;
            }

            if ( v57 != v56 )
            {
              v75 = v58;
              runtime_memmove();
              v58 = v75;
              v54 = len;
            }

            if ( v58 != v54 )
            {
              return 0;
            }

LABEL_x33BC:
            if ( extData.len )
            {
              return 0;
            }
          }

          else if ( key == 65281 )
          {
            if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
                    &extData,
                    1,
                    (vendor_golang_org_x_crypto_cryptobyte_String *)&m->secureRenegotiation) )
            {
              return 0;
            }

            m->secureRenegotiationSupported = 1;
            goto LABEL_x33BC;
          }
        }
        else
        {
          if ( key == 44 )
          {
            if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
                    &extData,
                    2,
                    (vendor_golang_org_x_crypto_cryptobyte_String *)&m->cookie)
              || !m->cookie.len )
            {
              return 0;
            }

            goto LABEL_x33BC;
          }

          if ( key == 51 )
          {
            if ( extData.len == 2 )
            {
              v45 = (unsigned __int16 *)extData.array;
              v46 = &extData.array[((2 - extData.cap) >> 31) & 2];
              extData.len = 0;
              extData.cap -= 2;
              extData.array = v46;
              if ( !v45 )
              {
                return 0;
              }

              m->selectedGroup = _byteswap_ushort(*v45);
            }
            else
            {
              if ( extData.len < 2 )
              {
                v47 = nullptr;
                v49 = 0;
              }
              else
              {
                v47 = extData.array;
                v48 = &extData.array[((2 - extData.cap) >> 31) & 2];
                extData.len -= 2;
                extData.cap -= 2;
                extData.array = v48;
                v49 = 2;
              }

              v50 = v47 == nullptr;
              if ( v47 )
              {
                if ( !v49 )
                {
                  runtime_panicIndex();
                }

                v51 = v47[1] | (*v47 << 8);
                v52 = m;
                m->serverShare.group = _byteswap_ushort(*(_WORD *)v47);
                v50 = v47 == nullptr;
              }
              else
              {
                v52 = m;
              }

              if ( v50
                || !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
                      &extData,
                      2,
                      (vendor_golang_org_x_crypto_cryptobyte_String *)&v52->serverShare.data) )
              {
                return 0;
              }
            }

            goto LABEL_x33BC;
          }
        }
      }
      else
      {
        switch ( key )
        {
          case '#':
            m->ticketSupported = 1;
            goto LABEL_x33BC;

          case ')':
            m->selectedIdentityPresent = 1;
            if ( extData.len >= 2 )
            {
              v39 = (unsigned __int16 *)extData.array;
              v41 = &extData.array[((2 - extData.cap) >> 31) & 2];
              extData.len -= 2;
              extData.cap -= 2;
              extData.array = v41;
              v40 = 2;
            }
            else
            {
              v39 = nullptr;
              v40 = 0;
            }

            if ( !v39 )
            {
              return 0;
            }

            if ( !v40 )
            {
              runtime_panicIndex();
            }

            m->selectedIdentity = _byteswap_ushort(*v39);
            goto LABEL_x33BC;

          case '+':
            if ( extData.len >= 2 )
            {
              v42 = (unsigned __int16 *)extData.array;
              v44 = &extData.array[((2 - extData.cap) >> 31) & 2];
              extData.len -= 2;
              extData.cap -= 2;
              extData.array = v44;
              v43 = 2;
            }
            else
            {
              v42 = nullptr;
              v43 = 0;
            }

            if ( !v42 )
            {
              return 0;
            }

            if ( !v43 )
            {
              runtime_panicIndex();
            }

            m->supportedVersion = _byteswap_ushort(*v42);
            goto LABEL_x33BC;
        }
      }
    }

    else if ( key > 11u )
    {
      switch ( key )
      {
        case 16u:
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

          numa = runtime_slicebytetostring(nullptr, proto.array, proto.len);
          str = numa.str;
          v38 = m;
          m->alpnProtocol.len = numa.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v2 = str;
            *((_DWORD *)v2 + 1) = v38->alpnProtocol.str;
          }

          v38->alpnProtocol.str = str;
          goto LABEL_x33BC;

        case 18u:
          memset(&sctList, 0, sizeof(sctList));
          if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &sctList)
            || !sctList.len )
          {
            return 0;
          }

          while ( sctList.len )
          {
            memset(&sct, 0, sizeof(sct));
            if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
                    &sctList,
                    2,
                    (vendor_golang_org_x_crypto_cryptobyte_String *)&sct)
              || !sct.len )
            {
              return 0;
            }

            v60 = m;
            v61 = m->scts.cap;
            v62 = m->scts.len + 1;
            v63 = m->scts.array;
            if ( v61 < v62 )
            {
              v73 = runtime_growslice(m->scts.array, v62, v61, 1, (internal_abi_Type *)&RTYPE__slice_uint8);
              v64 = (_slice_uint8 *)v73.array;
              v65 = v73.len;
              v66 = m;
              m->scts.cap = v73.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)v2 = v64;
                *((_DWORD *)v2 + 1) = v66->scts.array;
              }

              v66->scts.array = v64;
              v62 = v65;
              v63 = v64;
              v60 = v66;
            }

            v60->scts.len = v62;
            v67 = sct.cap;
            v68 = 12 * v62 - 12;
            v69 = (char *)v63 + v68;
            v2 = sct.array;
            *((_DWORD *)v69 + 1) = sct.len;
            *((_DWORD *)v69 + 2) = v67;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v2 = v70;
              *((_DWORD *)v2 + 1) = *(uint8 **)((char *)&v63->array + v68);
              v2 = v70;
            }

            *(uint8 **)((char *)&v63->array + v68) = v2;
          }

          goto LABEL_x33BC;

        case 23u:
          m->extendedMasterSecret = 1;
          goto LABEL_x33BC;
      }
    }
    else
    {
      switch ( key )
      {
        case 0u:
          if ( extData.len )
          {
            return 0;
          }

          m->serverNameAck = 1;
          goto LABEL_x33BC;

        case 5u:
          m->ocspStapling = 1;
          goto LABEL_x33BC;

        case 11u:
          if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
                  &extData,
                  1,
                  (vendor_golang_org_x_crypto_cryptobyte_String *)&m->supportedPoints)
            || !m->supportedPoints.len )
          {
            return 0;
          }

          goto LABEL_x33BC;
      }
    }
  }

  return 1;
}
