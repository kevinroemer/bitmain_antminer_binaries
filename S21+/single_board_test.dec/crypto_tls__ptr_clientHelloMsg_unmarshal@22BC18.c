// crypto/tls.(*clientHelloMsg).unmarshal
bool __gostk crypto_tls__ptr_clientHelloMsg_unmarshal(crypto_tls_clientHelloMsg *m, _slice_uint8 data)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_clientHelloMsg *v5; // r1
  char array; // t1
  _DWORD *dst; // r1
  uint8 *v8; // r2
  crypto_tls_clientHelloMsg *v9; // r3
  unsigned __int16 *v10; // r4
  int v11; // r1
  uint8 *v12; // r5
  bool v13; // zf
  int v14; // r1
  int v15; // r1
  uint8 *v16; // r4
  signed __int32 cap; // r2
  signed __int32 v18; // r1
  uint8 *v19; // r6
  bool v20; // zf
  crypto_tls_clientHelloMsg *v21; // r2
  uint16 *v22; // r3
  int v23; // r3
  unsigned __int16 *v24; // r6
  int v25; // r0
  uint8 *v26; // r7
  unsigned int v27; // r6
  unsigned int v28; // r7
  uint16 *v29; // r1
  int len; // r2
  crypto_tls_clientHelloMsg *v31; // r3
  int v32; // r0
  uint8 *v33; // r5
  int v34; // r0
  uint8 *v35; // r6
  bool v36; // zf
  int v37; // r4
  uint8 *v38; // r5
  int v39; // r4
  uint8 *v40; // r7
  _BOOL4 v41; // r0
  crypto_tls_clientHelloMsg *v42; // r2
  crypto_tls_clientHelloMsg *v43; // r2
  crypto_tls_clientHelloMsg *v44; // r2
  signed __int32 v45; // r3
  uint8 *v46; // r4
  signed __int32 v47; // r5
  uint8 *v48; // r7
  crypto_tls_clientHelloMsg *v49; // r2
  crypto_tls_clientHelloMsg *v50; // r2
  uint8 *v51; // r0
  signed __int32 v52; // r1
  crypto_tls_clientHelloMsg *v53; // r2
  uint8 *v54; // r4
  uint8 *v55; // r5
  signed __int32 v56; // r0
  uint8 *v57; // r7
  crypto_tls_clientHelloMsg *v58; // r2
  uint8 *v59; // r6
  int v60; // r0
  uint8 *v61; // r7
  _BOOL4 v62; // r0
  int v63; // r0
  unsigned int v64; // r5
  unsigned int v65; // r6
  crypto_tls_keyShare *v66; // r7
  crypto_tls_keyShare *v67; // r1
  int v68; // r2
  crypto_tls_clientHelloMsg *v69; // r3
  signed __int32 v70; // r9
  crypto_tls_keyShare *v71; // r6
  uint8 *v72; // r7
  unsigned __int16 *v73; // r4
  int v74; // r0
  uint8 *v75; // r6
  unsigned int v76; // r3
  unsigned int v77; // r5
  crypto_tls_SignatureScheme *v78; // r7
  unsigned __int16 v79; // r4
  crypto_tls_SignatureScheme *v80; // r1
  int v81; // r2
  crypto_tls_clientHelloMsg *v82; // r3
  unsigned __int16 *v83; // r5
  int v84; // r0
  uint8 *v85; // r7
  unsigned int v86; // r4
  unsigned int v87; // r5
  uint16 *v88; // r6
  uint16 *v89; // r1
  int v90; // r2
  crypto_tls_clientHelloMsg *v91; // r3
  unsigned int *v92; // r3
  int v93; // r0
  uint8 *v94; // r5
  bool v95; // zf
  int v96; // r0
  crypto_tls_clientHelloMsg *v97; // r0
  unsigned __int32 v98; // r1
  unsigned __int32 v99; // r2
  crypto_tls_pskIdentity *v100; // r3
  crypto_tls_pskIdentity *v101; // r1
  crypto_tls_clientHelloMsg *v102; // r3
  signed __int32 v103; // r4
  uint32 obfuscatedTicketAge; // r5
  unsigned __int32 v105; // r2
  crypto_tls_pskIdentity *v106; // r6
  uint8 *v107; // r7
  crypto_tls_clientHelloMsg *v108; // r2
  unsigned __int32 v109; // r3
  unsigned int v110; // r4
  _slice_uint8 *v111; // r5
  _slice_uint8 *v112; // r1
  int v113; // r2
  crypto_tls_clientHelloMsg *v114; // r3
  signed __int32 v115; // r6
  int v116; // r3
  char *v117; // r7
  _DWORD *v118; // r0
  unsigned __int16 *v119; // r4
  int v120; // r0
  uint8 *v121; // r5
  unsigned int v122; // r3
  unsigned int v123; // r5
  crypto_tls_SignatureScheme *v124; // r7
  unsigned __int16 v125; // r4
  crypto_tls_SignatureScheme *v126; // r1
  int v127; // r2
  crypto_tls_clientHelloMsg *v128; // r3
  crypto_tls_clientHelloMsg *v129; // r0
  unsigned __int32 v130; // r1
  unsigned __int32 v131; // r2
  string *v132; // r3
  unsigned __int64 v133; // r4
  string *v134; // r1
  crypto_tls_clientHelloMsg *v135; // r3
  unsigned __int32 v136; // r2
  unsigned __int16 *v137; // r4
  int v138; // r0
  uint8 *v139; // r5
  unsigned int v140; // r3
  unsigned int v141; // r5
  crypto_tls_CurveID *v142; // r7
  unsigned __int16 v143; // r4
  crypto_tls_CurveID *v144; // r1
  int v145; // r2
  crypto_tls_clientHelloMsg *v146; // r3
  uint8 *v147; // r5
  uint8 *v148; // r6
  _BOOL4 v149; // r0
  __int64 v150; // r0
  crypto_tls_clientHelloMsg *v151; // r2
  unsigned __int64 num; // [sp+10h] [bp-15Ch]
  __int64 numa; // [sp+10h] [bp-15Ch]
  runtime_slice v154; // [sp+18h] [bp-154h]
  runtime_slice v155; // [sp+18h] [bp-154h]
  runtime_slice v156; // [sp+18h] [bp-154h]
  runtime_slice v157; // [sp+18h] [bp-154h]
  runtime_slice v158; // [sp+18h] [bp-154h]
  runtime_slice v159; // [sp+18h] [bp-154h]
  runtime_slice v160; // [sp+18h] [bp-154h]
  runtime_slice v161; // [sp+18h] [bp-154h]
  runtime_slice v162; // [sp+18h] [bp-154h]
  uint8 v163; // [sp+2Ah] [bp-142h]
  uint8 v164; // [sp+2Bh] [bp-141h]
  unsigned __int16 v165; // [sp+2Ch] [bp-140h]
  unsigned __int16 v166; // [sp+2Eh] [bp-13Eh]
  unsigned __int16 key; // [sp+30h] [bp-13Ch] BYREF
  unsigned __int16 v168; // [sp+32h] [bp-13Ah]
  signed __int32 v169; // [sp+34h] [bp-138h]
  signed __int32 v170; // [sp+38h] [bp-134h]
  _BYTE v171[36]; // [sp+3Ch] [bp-130h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String versList; // [sp+60h] [bp-10Ch] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String sigAndAlgs_0; // [sp+6Ch] [bp-100h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String sigAndAlgs; // [sp+78h] [bp-F4h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String serverName; // [sp+84h] [bp-E8h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String s; // [sp+90h] [bp-DCh] BYREF
  crypto_tls_pskIdentity psk; // [sp+9Ch] [bp-D0h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String protoList; // [sp+ACh] [bp-C0h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String proto; // [sp+B8h] [bp-B4h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String nameList; // [sp+C4h] [bp-A8h] BYREF
  crypto_tls_keyShare ks; // [sp+D0h] [bp-9Ch] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String ignored; // [sp+E0h] [bp-8Ch] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String identities; // [sp+ECh] [bp-80h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extensions; // [sp+F8h] [bp-74h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String extData; // [sp+104h] [bp-68h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String curves; // [sp+110h] [bp-5Ch] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String clientShares; // [sp+11Ch] [bp-50h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String cipherSuites; // [sp+128h] [bp-44h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String binders; // [sp+134h] [bp-38h] BYREF
  _slice_uint8 binder; // [sp+140h] [bp-2Ch] BYREF
  uint8 *v191; // [sp+14Ch] [bp-20h]
  runtime_hmap h; // [sp+150h] [bp-1Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = m;
  array = (char)m->original.array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = data.array;
    v2[1] = *dst;
    runtime_wbZero((internal_abi_Type *)&RTYPE_crypto_tls_clientHelloMsg, dst);
    v5 = m;
  }

  memset(v5, 0, 16);
  v8 = data.array;
  v9 = m;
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
    v8 = nullptr;
  }

  if ( v8 )
  {
    if ( s.len >= 2 )
    {
      v10 = (unsigned __int16 *)s.array;
      v12 = &s.array[((2 - s.cap) >> 31) & 2];
      s.len -= 2;
      s.cap -= 2;
      s.array = v12;
      v11 = 2;
    }
    else
    {
      v10 = nullptr;
      v11 = 0;
    }

    v13 = v10 == nullptr;
    if ( v10 )
    {
      if ( !v11 )
      {
        runtime_panicIndex();
      }

      m->vers = _byteswap_ushort(*v10);
      v13 = v10 == nullptr;
    }

    v14 = v13;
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
        *v2 = v16;
        v2[1] = v9->random.array;
      }

      v20 = v16 == nullptr;
      v9->random.array = v16;
    }

    v15 = v20;
  }

  if ( v15
    || !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
          &s,
          1,
          (vendor_golang_org_x_crypto_cryptobyte_String *)&v9->sessionId) )
  {
    return 0;
  }

  memset(&cipherSuites, 0, sizeof(cipherSuites));
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&s, 2, &cipherSuites) )
  {
    return 0;
  }

  v21 = m;
  m->cipherSuites.len = 0;
  m->cipherSuites.cap = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v22 = m->cipherSuites.array;
    runtime_gcWriteBarrier1();
    *v2 = v23;
  }

  v21->cipherSuites.array = (uint16 *)&internal_godebug_stderr;
  v21->secureRenegotiationSupported = 0;
  while ( cipherSuites.len )
  {
    if ( cipherSuites.len >= 2 )
    {
      v24 = (unsigned __int16 *)cipherSuites.array;
      v26 = &cipherSuites.array[((2 - cipherSuites.cap) >> 31) & 2];
      cipherSuites.len -= 2;
      cipherSuites.cap -= 2;
      cipherSuites.array = v26;
      v25 = 2;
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

    v166 = _byteswap_ushort(*v24);
    if ( v166 == 255 )
    {
      v21->secureRenegotiationSupported = 1;
    }

    v27 = v21->cipherSuites.cap;
    v28 = v21->cipherSuites.len + 1;
    v2 = v21->cipherSuites.array;
    if ( v27 < v28 )
    {
      v154 = runtime_growslice(v21->cipherSuites.array, v28, v27, 1, (internal_abi_Type *)&RTYPE_uint16);
      v29 = (uint16 *)v154.array;
      len = v154.len;
      v31 = m;
      m->cipherSuites.cap = v154.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v29;
        v2[1] = v31->cipherSuites.array;
      }

      v31->cipherSuites.array = v29;
      v28 = len;
      v2 = v29;
      v21 = m;
    }

    v21->cipherSuites.len = v28;
    *((_WORD *)v2 + v28 - 1) = v166;
  }

  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
          &s,
          1,
          (vendor_golang_org_x_crypto_cryptobyte_String *)&v21->compressionMethods) )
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

  v32 = ((int (__fastcall *)(_DWORD, runtime_hmap *))loc_8ECB4)(0, &h);
  ((void (__fastcall *)(int, _BYTE *))loc_8ECAC)(v32, v171);
  h.buckets = v171;
  h.hash0 = runtime_rand32();
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !extensions.len )
        {
          return 1;
        }

        key = 0;
        memset(&extData, 0, sizeof(extData));
        if ( extensions.len >= 2 )
        {
          v33 = extensions.array;
          v35 = &extensions.array[((2 - extensions.cap) >> 31) & 2];
          extensions.len -= 2;
          extensions.cap -= 2;
          extensions.array = v35;
          v34 = 2;
        }
        else
        {
          v33 = nullptr;
          v34 = 0;
        }

        v36 = v33 == nullptr;
        if ( v33 )
        {
          if ( !v34 )
          {
            runtime_panicIndex();
          }

          v37 = v33[1];
          key = _byteswap_ushort(*(_WORD *)v33);
          v36 = v33 == nullptr;
        }

        if ( v36 || !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extensions, 2, &extData) )
        {
          return 0;
        }

        if ( *(_BYTE *)runtime_mapaccess1((internal_abi_MapType *)&RTYPE_map_uint16_bool, &h, &key) )
        {
          return 0;
        }

        *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, &h, &key) = 1;
        if ( key > 35u )
        {
          break;
        }

        if ( key > 11u )
        {
          if ( key > 16u )
          {
            switch ( key )
            {
              case 18u:
                m->scts = 1;
                goto LABEL_xC908;

              case 23u:
                m->extendedMasterSecret = 1;
                goto LABEL_xC908;

              case 35u:
                v44 = m;
                m->ticketSupported = 1;
                v45 = extData.len;
                v46 = extData.array;
                v47 = extData.cap;
                v48 = &extData.array[extData.len & ((extData.len - extData.cap) >> 31)];
                v2 = nullptr;
                extData.len = 0;
                extData.cap -= v45;
                extData.array = v48;
                if ( v46 )
                {
                  m->sessionTicket.len = v45;
                  m->sessionTicket.cap = v47;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    MEMORY[0] = v46;
                    MEMORY[4] = v44->sessionTicket.array;
                  }

                  v44->sessionTicket.array = v46;
                }

                goto LABEL_xC908;
            }
          }
          else
          {
            if ( key == 13 )
            {
              memset(&sigAndAlgs, 0, sizeof(sigAndAlgs));
              if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &sigAndAlgs)
                || !sigAndAlgs.len )
              {
                return 0;
              }

              v43 = m;
              while ( sigAndAlgs.len )
              {
                if ( sigAndAlgs.len >= 2 )
                {
                  v119 = (unsigned __int16 *)sigAndAlgs.array;
                  v121 = &sigAndAlgs.array[((2 - sigAndAlgs.cap) >> 31) & 2];
                  sigAndAlgs.len -= 2;
                  sigAndAlgs.cap -= 2;
                  sigAndAlgs.array = v121;
                  v120 = 2;
                }
                else
                {
                  v119 = nullptr;
                  v120 = 0;
                }

                if ( !v119 )
                {
                  return 0;
                }

                if ( !v120 )
                {
                  runtime_panicIndex();
                }

                v122 = v43->supportedSignatureAlgorithms.cap;
                v123 = v43->supportedSignatureAlgorithms.len + 1;
                v124 = v43->supportedSignatureAlgorithms.array;
                v125 = _byteswap_ushort(*v119);
                if ( v122 < v123 )
                {
                  v168 = v125;
                  v160 = runtime_growslice(v124, v123, v122, 1, (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme);
                  v126 = (crypto_tls_SignatureScheme *)v160.array;
                  v127 = v160.len;
                  v128 = m;
                  m->supportedSignatureAlgorithms.cap = v160.cap;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    *v2 = v126;
                    v2[1] = v128->supportedSignatureAlgorithms.array;
                  }

                  v128->supportedSignatureAlgorithms.array = v126;
                  v125 = v168;
                  v123 = v127;
                  v124 = v126;
                  v43 = v128;
                }

                v43->supportedSignatureAlgorithms.len = v123;
                v124[v123 - 1] = v125;
              }

              goto LABEL_xC908;
            }

            if ( key == 16 )
            {
              memset(&protoList, 0, sizeof(protoList));
              if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &protoList)
                || !protoList.len )
              {
                return 0;
              }

              while ( protoList.len )
              {
                memset(&proto, 0, sizeof(proto));
                if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&protoList, 1, &proto)
                  || !proto.len )
                {
                  return 0;
                }

                num = (unsigned __int64)runtime_slicebytetostring(nullptr, proto.array, proto.len);
                v129 = m;
                v130 = m->alpnProtocols.cap;
                v131 = m->alpnProtocols.len + 1;
                v132 = m->alpnProtocols.array;
                v133 = num;
                if ( v130 < v131 )
                {
                  v170 = HIDWORD(num);
                  v191 = (uint8 *)num;
                  v161 = runtime_growslice(v132, v131, v130, 1, (internal_abi_Type *)&RTYPE_string);
                  v134 = (string *)v161.array;
                  v131 = v161.len;
                  v135 = m;
                  m->alpnProtocols.cap = v161.cap;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    *v2 = v134;
                    v2[1] = v135->alpnProtocols.array;
                  }

                  v135->alpnProtocols.array = v134;
                  v129 = v135;
                  v133 = __PAIR64__(v170, (unsigned int)v191);
                  v132 = v134;
                }

                v129->alpnProtocols.len = v131;
                v136 = v131 - 1;
                v132[v136].len = HIDWORD(v133);
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v2 = v133;
                  v2[1] = v132[v136].str;
                }

                v132[v136].str = (uint8 *)v133;
              }

              goto LABEL_xC908;
            }
          }
        }

        else if ( key > 5u )
        {
          if ( key == 10 )
          {
            memset(&curves, 0, sizeof(curves));
            if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &curves)
              || !curves.len )
            {
              return 0;
            }

            v42 = m;
            while ( curves.len )
            {
              if ( curves.len >= 2 )
              {
                v137 = (unsigned __int16 *)curves.array;
                v139 = &curves.array[((2 - curves.cap) >> 31) & 2];
                curves.len -= 2;
                curves.cap -= 2;
                curves.array = v139;
                v138 = 2;
              }
              else
              {
                v137 = nullptr;
                v138 = 0;
              }

              if ( !v137 )
              {
                return 0;
              }

              if ( !v138 )
              {
                runtime_panicIndex();
              }

              v140 = v42->supportedCurves.cap;
              v141 = v42->supportedCurves.len + 1;
              v142 = v42->supportedCurves.array;
              v143 = _byteswap_ushort(*v137);
              if ( v140 < v141 )
              {
                v168 = v143;
                v162 = runtime_growslice(v142, v141, v140, 1, (internal_abi_Type *)&RTYPE_crypto_tls_CurveID);
                v144 = (crypto_tls_CurveID *)v162.array;
                v145 = v162.len;
                v146 = m;
                m->supportedCurves.cap = v162.cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v2 = v144;
                  v2[1] = v146->supportedCurves.array;
                }

                v146->supportedCurves.array = v144;
                v143 = v168;
                v141 = v145;
                v142 = v144;
                v42 = v146;
              }

              v42->supportedCurves.len = v141;
              v142[v141 - 1] = v143;
            }

            goto LABEL_xC908;
          }

          if ( key == 11 )
          {
            if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
                    &extData,
                    1,
                    (vendor_golang_org_x_crypto_cryptobyte_String *)&m->supportedPoints)
              || !m->supportedPoints.len )
            {
              return 0;
            }

            goto LABEL_xC908;
          }
        }
        else
        {
          if ( !key )
          {
            memset(&nameList, 0, sizeof(nameList));
            if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &nameList)
              || !nameList.len )
            {
              return 0;
            }

            while ( nameList.len )
            {
              v164 = 0;
              memset(&serverName, 0, sizeof(serverName));
              v147 = nameList.array;
              v148 = &nameList.array[((1 - nameList.cap) >> 31) & 1];
              --nameList.len;
              --nameList.cap;
              nameList.array = v148;
              if ( v147 )
              {
                v164 = *v147;
                v149 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&nameList, 2, &serverName);
              }
              else
              {
                v149 = 1;
              }

              if ( v149 || !serverName.len )
              {
                return 0;
              }

              if ( !v164 )
              {
                if ( m->serverName.len )
                {
                  return 0;
                }

                numa = (__int64)runtime_slicebytetostring(nullptr, serverName.array, serverName.len);
                v150 = numa;
                v151 = m;
                m->serverName.len = HIDWORD(numa);
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v2 = v150;
                  v2[1] = v151->serverName.str;
                }

                v151->serverName.str = (uint8 *)v150;
                if ( v150 > 0 )
                {
                  if ( HIDWORD(v150) < HIDWORD(v150) - 1 )
                  {
                    runtime_panicSliceB();
                  }

                  runtime_memequal();
                  if ( (_BYTE)numa )
                  {
                    return 0;
                  }
                }
              }
            }

            goto LABEL_xC908;
          }

          if ( key == 5 )
          {
            v163 = 0;
            memset(&ignored, 0, sizeof(ignored));
            if ( extData.len )
            {
              v38 = extData.array;
              v40 = &extData.array[((1 - extData.cap) >> 31) & 1];
              --extData.len;
              --extData.cap;
              extData.array = v40;
              v39 = 1;
            }
            else
            {
              v38 = nullptr;
              v39 = 0;
            }

            if ( v38 )
            {
              if ( !v39 )
              {
                runtime_panicIndex();
              }

              v163 = *v38;
              v41 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &ignored);
            }
            else
            {
              v41 = 1;
            }

            if ( v41 || !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &ignored) )
            {
              return 0;
            }

            m->ocspStapling = v163 == 1;
            goto LABEL_xC908;
          }
        }
      }

      if ( key <= 44u )
      {
        break;
      }

      if ( key > 50u )
      {
        switch ( key )
        {
          case 51u:
            memset(&clientShares, 0, sizeof(clientShares));
            if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &clientShares) )
            {
              return 0;
            }

            v58 = m;
            while ( clientShares.len )
            {
              ks.group = 0;
              memset(&ks.data, 0, sizeof(ks.data));
              if ( clientShares.len >= 2 )
              {
                v59 = clientShares.array;
                v2 = (_DWORD *)(clientShares.cap - 2);
                v61 = &clientShares.array[((2 - clientShares.cap) >> 31) & 2];
                clientShares.len -= 2;
                clientShares.cap -= 2;
                clientShares.array = v61;
                v60 = 2;
              }
              else
              {
                v59 = nullptr;
                v60 = 0;
              }

              if ( v59 )
              {
                if ( !v60 )
                {
                  runtime_panicIndex();
                }

                v63 = v59[1] | (*v59 << 8);
                ks.group = _byteswap_ushort(*(_WORD *)v59);
                v62 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
                         &clientShares,
                         2,
                         (vendor_golang_org_x_crypto_cryptobyte_String *)&ks.data);
                v58 = m;
              }
              else
              {
                v62 = 1;
              }

              if ( v62 || !ks.data.len )
              {
                return 0;
              }

              v64 = v58->keyShares.cap;
              v65 = v58->keyShares.len + 1;
              v66 = v58->keyShares.array;
              if ( v64 < v65 )
              {
                v155 = runtime_growslice(
                         v58->keyShares.array,
                         v65,
                         v64,
                         1,
                         (internal_abi_Type *)&RTYPE_crypto_tls_keyShare);
                v67 = (crypto_tls_keyShare *)v155.array;
                v68 = v155.len;
                v69 = m;
                m->keyShares.cap = v155.cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v2 = v67;
                  v2[1] = v69->keyShares.array;
                }

                v69->keyShares.array = v67;
                v65 = v68;
                v66 = v67;
                v58 = m;
              }

              v58->keyShares.len = v65;
              v2 = (_DWORD *)ks.data.len;
              v70 = ks.data.cap;
              v71 = &v66[v65 - 1];
              v72 = ks.data.array;
              v71->group = ks.group;
              v71->data.len = (signed __int32)v2;
              v71->data.cap = v70;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v2 = v72;
                v2[1] = v71->data.array;
              }

              v71->data.array = v72;
            }

LABEL_xC908:
            if ( extData.len )
            {
              return 0;
            }

            break;

          case 57u:
            v170 = extData.len;
            v51 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, extData.len, extData.len);
            v52 = v170;
            v53 = m;
            m->quicTransportParameters.len = v170;
            m->quicTransportParameters.cap = v52;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v2 = v51;
              v2[1] = v53->quicTransportParameters.array;
            }

            v53->quicTransportParameters.array = v51;
            v54 = v53->quicTransportParameters.array;
            if ( extData.len >= v52 )
            {
              v55 = extData.array;
              v57 = &extData.array[v52 & ((v52 - extData.cap) >> 31)];
              extData.len -= v52;
              extData.cap -= v52;
              extData.array = v57;
              v56 = v52;
            }
            else
            {
              v55 = nullptr;
              v56 = 0;
            }

            if ( !v55 )
            {
              return 0;
            }

            if ( v56 >= v52 )
            {
              v56 = v52;
            }

            if ( v55 != v54 )
            {
              v169 = v56;
              runtime_memmove();
              v56 = v169;
              v52 = v170;
            }

            if ( v56 != v52 )
            {
              return 0;
            }

            goto LABEL_xC908;

          case 65281u:
            if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
                    &extData,
                    1,
                    (vendor_golang_org_x_crypto_cryptobyte_String *)&m->secureRenegotiation) )
            {
              return 0;
            }

            m->secureRenegotiationSupported = 1;
            goto LABEL_xC908;
        }
      }
      else
      {
        if ( key == 45 )
        {
          if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
                  &extData,
                  1,
                  (vendor_golang_org_x_crypto_cryptobyte_String *)&m->pskModes) )
          {
            return 0;
          }

          goto LABEL_xC908;
        }

        if ( key == 50 )
        {
          memset(&sigAndAlgs_0, 0, sizeof(sigAndAlgs_0));
          if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &sigAndAlgs_0)
            || !sigAndAlgs_0.len )
          {
            return 0;
          }

          v50 = m;
          while ( sigAndAlgs_0.len )
          {
            if ( sigAndAlgs_0.len >= 2 )
            {
              v73 = (unsigned __int16 *)sigAndAlgs_0.array;
              v75 = &sigAndAlgs_0.array[((2 - sigAndAlgs_0.cap) >> 31) & 2];
              sigAndAlgs_0.len -= 2;
              sigAndAlgs_0.cap -= 2;
              sigAndAlgs_0.array = v75;
              v74 = 2;
            }
            else
            {
              v73 = nullptr;
              v74 = 0;
            }

            if ( !v73 )
            {
              return 0;
            }

            if ( !v74 )
            {
              runtime_panicIndex();
            }

            v76 = v50->supportedSignatureAlgorithmsCert.cap;
            v77 = v50->supportedSignatureAlgorithmsCert.len + 1;
            v78 = v50->supportedSignatureAlgorithmsCert.array;
            v79 = _byteswap_ushort(*v73);
            if ( v76 < v77 )
            {
              v168 = v79;
              v156 = runtime_growslice(v78, v77, v76, 1, (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme);
              v80 = (crypto_tls_SignatureScheme *)v156.array;
              v81 = v156.len;
              v82 = m;
              m->supportedSignatureAlgorithmsCert.cap = v156.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v2 = v80;
                v2[1] = v82->supportedSignatureAlgorithmsCert.array;
              }

              v82->supportedSignatureAlgorithmsCert.array = v80;
              v79 = v168;
              v77 = v81;
              v78 = v80;
              v50 = v82;
            }

            v50->supportedSignatureAlgorithmsCert.len = v77;
            v78[v77 - 1] = v79;
          }

          goto LABEL_xC908;
        }
      }
    }

    if ( key > 42u )
    {
      if ( key == 43 )
      {
        memset(&versList, 0, sizeof(versList));
        if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 1, &versList)
          || !versList.len )
        {
          return 0;
        }

        v49 = m;
        while ( versList.len )
        {
          if ( versList.len >= 2 )
          {
            v83 = (unsigned __int16 *)versList.array;
            v85 = &versList.array[((2 - versList.cap) >> 31) & 2];
            versList.len -= 2;
            versList.cap -= 2;
            versList.array = v85;
            v84 = 2;
          }
          else
          {
            v83 = nullptr;
            v84 = 0;
          }

          if ( !v83 )
          {
            return 0;
          }

          if ( !v84 )
          {
            runtime_panicIndex();
          }

          v165 = _byteswap_ushort(*v83);
          v86 = v49->supportedVersions.cap;
          v87 = v49->supportedVersions.len + 1;
          v88 = v49->supportedVersions.array;
          if ( v86 < v87 )
          {
            v157 = runtime_growslice(v49->supportedVersions.array, v87, v86, 1, (internal_abi_Type *)&RTYPE_uint16);
            v89 = (uint16 *)v157.array;
            v90 = v157.len;
            v91 = m;
            m->supportedVersions.cap = v157.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v2 = v89;
              v2[1] = v91->supportedVersions.array;
            }

            v91->supportedVersions.array = v89;
            v87 = v90;
            v88 = v89;
            v49 = m;
          }

          v49->supportedVersions.len = v87;
          v88[v87 - 1] = v165;
        }
      }

      else if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
                   &extData,
                   2,
                   (vendor_golang_org_x_crypto_cryptobyte_String *)&m->cookie)
             || !m->cookie.len )
      {
        return 0;
      }

      goto LABEL_xC908;
    }

    if ( key == 41 )
    {
      break;
    }

    if ( key == 42 )
    {
      m->earlyData = 1;
      goto LABEL_xC908;
    }
  }

  if ( extensions.len )
  {
    return 0;
  }

  memset(&identities, 0, sizeof(identities));
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &identities)
    || !identities.len )
  {
    return 0;
  }

  while ( identities.len )
  {
    memset(&psk, 0, sizeof(psk));
    if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
           &identities,
           2,
           (vendor_golang_org_x_crypto_cryptobyte_String *)&psk) )
    {
      if ( identities.len >= 4 )
      {
        v92 = (unsigned int *)identities.array;
        v94 = &identities.array[((4 - identities.cap) >> 31) & 4];
        identities.len -= 4;
        identities.cap -= 4;
        identities.array = v94;
        v93 = 4;
      }
      else
      {
        v92 = nullptr;
        v93 = 0;
      }

      v95 = v92 == nullptr;
      if ( v92 )
      {
        if ( !v93 )
        {
          runtime_panicIndex();
        }

        psk.obfuscatedTicketAge = _byteswap_ulong(*v92);
        v95 = v92 == nullptr;
      }

      v96 = v95;
    }
    else
    {
      v96 = 1;
    }

    if ( v96 || !psk.label.len )
    {
      return 0;
    }

    v97 = m;
    v98 = m->pskIdentities.cap;
    v99 = m->pskIdentities.len + 1;
    v100 = m->pskIdentities.array;
    if ( v98 < v99 )
    {
      v158 = runtime_growslice(m->pskIdentities.array, v99, v98, 1, (internal_abi_Type *)&RTYPE_crypto_tls_pskIdentity);
      v101 = (crypto_tls_pskIdentity *)v158.array;
      v99 = v158.len;
      v102 = m;
      m->pskIdentities.cap = v158.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v101;
        v2[1] = v102->pskIdentities.array;
      }

      v102->pskIdentities.array = v101;
      v97 = v102;
      v100 = v101;
    }

    v97->pskIdentities.len = v99;
    v103 = psk.label.cap;
    obfuscatedTicketAge = psk.obfuscatedTicketAge;
    v105 = v99 - 1;
    v106 = &v100[v105];
    v107 = psk.label.array;
    v106->label.len = psk.label.len;
    v106->label.cap = v103;
    v106->obfuscatedTicketAge = obfuscatedTicketAge;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v107;
      v2[1] = v100[v105].label.array;
    }

    v100[v105].label.array = v107;
  }

  memset(&binders, 0, sizeof(binders));
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(&extData, 2, &binders) && binders.len )
  {
    while ( binders.len )
    {
      memset(&binder, 0, sizeof(binder));
      if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
              &binders,
              1,
              (vendor_golang_org_x_crypto_cryptobyte_String *)&binder)
        || !binder.len )
      {
        return 0;
      }

      v108 = m;
      v109 = m->pskBinders.cap;
      v110 = m->pskBinders.len + 1;
      v111 = m->pskBinders.array;
      if ( v109 < v110 )
      {
        v159 = runtime_growslice(m->pskBinders.array, v110, v109, 1, (internal_abi_Type *)&RTYPE__slice_uint8);
        v112 = (_slice_uint8 *)v159.array;
        v113 = v159.len;
        v114 = m;
        m->pskBinders.cap = v159.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v112;
          v2[1] = v114->pskBinders.array;
        }

        v114->pskBinders.array = v112;
        v110 = v113;
        v111 = v112;
        v108 = v114;
      }

      v108->pskBinders.len = v110;
      v115 = binder.cap;
      v116 = 12 * v110 - 12;
      v117 = (char *)v111 + v116;
      v2 = binder.array;
      *((_DWORD *)v117 + 1) = binder.len;
      *((_DWORD *)v117 + 2) = v115;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v118;
        v2[1] = *(uint8 **)((char *)&v111->array + v116);
        v2 = v118;
      }

      *(uint8 **)((char *)&v111->array + v116) = (uint8 *)v2;
    }

    goto LABEL_xC908;
  }

  return 0;
}
