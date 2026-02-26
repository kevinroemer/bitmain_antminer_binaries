// crypto/tls.(*clientHandshakeStateTLS13).processHelloRetryRequest
error_0 __gostk crypto_tls__ptr_clientHandshakeStateTLS13_processHelloRetryRequest(
        crypto_tls_clientHandshakeStateTLS13 *hs)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  void *data; // r2
  int (__gostk *Hash)(void *, _DWORD, _DWORD, _DWORD); // r1
  _BYTE *v6; // r0
  crypto_tls_clientHandshakeStateTLS13 *v7; // r0
  internal_abi_ITab *tab; // r1
  void *array; // r2
  crypto_tls_serverHelloMsg *v10; // r3
  crypto_tls_clientHandshakeStateTLS13 *v11; // r0
  crypto_tls_echContext_0 *echContext; // r3
  crypto_tls_clientHelloMsg *v13; // r4
  int v14; // r1
  int v15; // r2
  uint8 *v16; // r3
  _BOOL4 v17; // r5
  errors_errorString *p_errors_errorString; // r0
  _BYTE *v19; // r0
  crypto_tls_clientHandshakeStateTLS13 *v20; // r0
  crypto_tls_serverHelloMsg *v21; // r1
  crypto_tls_clientHandshakeStateTLS13 *v22; // r0
  crypto_tls_serverHelloMsg *v23; // r1
  signed __int32 len; // r2
  signed __int32 v25; // r3
  int v26; // r4
  uint8 *v27; // r5
  char *v28; // r1
  crypto_tls_serverHelloMsg *v29; // r2
  uint8 *v30; // r5
  signed __int32 v31; // r6
  signed __int32 cap; // r2
  crypto_tls_clientHelloMsg *innerHello; // r3
  uint8 *v34; // r4
  signed __int32 v35; // r5
  signed __int32 v36; // r3
  int v37; // r3
  int v38; // r4
  int v39; // r5
  crypto_tls_clientHandshakeStateTLS13 *v40; // r2
  crypto_tls_serverHelloMsg *v41; // r3
  uint8 *v42; // r3
  signed __int32 v43; // r4
  unsigned __int8 v44; // r5
  unsigned int v45; // r0
  errors_errorString *v46; // r0
  crypto_tls_clientHelloMsg *v47; // r1
  bool v48; // r2
  crypto_tls_echContext_0 *v49; // r3
  internal_abi_ITab *v50; // r4
  uint8 *v51; // r3
  crypto_tls_serverHelloMsg *v52; // r1
  crypto_tls_serverHelloMsg *v53; // r6
  errors_errorString *v54; // r0
  uint8 *v55; // r8
  signed __int32 v56; // r9
  signed __int32 v57; // r6
  crypto_tls_serverHelloMsg *v58; // r6
  unsigned int selectedGroup; // r6
  func_time_Time Time; // r8
  int i; // r12
  errors_errorString *v62; // r0
  int cipherSuite; // r6
  int j; // r7
  crypto_tls_quicState_0 *quic; // r7
  crypto_tls_QUICEvent **v66; // r8
  unsigned int v67; // r9
  crypto_tls_QUICEvent *v68; // r12
  crypto_tls_QUICEvent *v69; // r1
  unsigned int v70; // r2
  crypto_tls_quicState_0 *v71; // r3
  crypto_tls_clientHandshakeStateTLS13 *v72; // r0
  crypto_tls_clientHelloMsg *v73; // r1
  signed __int32 v74; // r5
  time_Time (*v75)(); // r7
  crypto_tls_echContext_0 *v76; // r1
  char v77; // t1
  crypto_tls_echContext_0 *v78; // r1
  internal_abi_ITab *v79; // r2
  uint8 *v80; // r1
  crypto_tls_clientHelloMsg *v81; // r3
  crypto_tls_clientHandshakeStateTLS13 *v82; // r0
  internal_abi_ITab *v83; // r1
  uint8 *v84; // r2
  crypto_tls_clientHelloMsg *v85; // r4
  time_Time (*v86)(); // r1
  crypto_tls_clientHandshakeStateTLS13 *v87; // r0
  crypto_tls_cipherSuiteTLS13_0 *v88; // r12
  int v89; // r0
  int v90; // r0
  crypto_tls_SessionState_0 *session; // r1
  int createdAt; // r2
  int createdAt_high; // r4
  int v94; // r2
  int v95; // r3
  int v96; // r0
  _BYTE *v97; // r0
  internal_abi_ITab *v98; // r0
  crypto_tls_serverHelloMsg *v99; // r2
  signed __int32 v100; // r2
  signed __int32 v101; // r3
  signed __int32 v102; // r3
  time_Time (*v103)(); // r6
  crypto_tls_clientHelloMsg *v104; // r1
  crypto_tls_keyShare *v105; // r2
  signed __int32 v106; // r3
  bool (**v107)(go_shape_struct__crypto_tls_group_crypto_tls_CurveID_crypto_tls_data__slice_uint8_); // r1
  crypto_tls_Config_0 *v108; // r1
  internal_abi_ITab *v109; // r2
  void *v110; // r1
  crypto_tls_keySharePrivateKeys_0 *v111; // r0
  crypto_ecdh_PrivateKey_0 *v112; // r2
  crypto_tls_clientHandshakeStateTLS13 *v113; // r3
  int tab_low; // r11
  unsigned int v115; // r1
  uint8 *v116; // r2
  uint8 *v117; // r0
  signed __int32 v118; // r3
  int v119; // r4
  crypto_tls_keyShare *v120; // r0
  uint8 *v121; // r3
  errors_errorString *v122; // r0
  errors_errorString *v123; // r0
  errors_errorString *v124; // r0
  bool v125; // zf
  crypto_tls_Conn_0 *v126; // r3
  crypto_tls_Config_0 *config; // r4
  __int32 v128; // r5
  uint8 *str; // r4
  char v130; // r6
  _BYTE typ[40]; // [sp+4h] [bp-100h] BYREF
  _slice_uint8 v132; // [sp+2Ch] [bp-D8h]
  bool isInnerHello; // [sp+3Bh] [bp-C9h]
  _BYTE v134[7]; // [sp+3Ch] [bp-C8h] BYREF
  char v135; // [sp+43h] [bp-C1h] BYREF
  uint16 v136; // [sp+44h] [bp-C0h]
  unsigned __int16 curveID; // [sp+46h] [bp-BEh]
  unsigned int v138; // [sp+48h] [bp-BCh]
  int v139; // [sp+4Ch] [bp-B8h]
  internal_abi_ITab *transcript_tab; // [sp+50h] [bp-B4h]
  signed __int32 hrrHello_len; // [sp+54h] [bp-B0h]
  signed __int32 hrrHello_len_0; // [sp+58h] [bp-ACh]
  internal_abi_ITab *v143; // [sp+5Ch] [bp-A8h]
  internal_abi_ITab *confTranscript_tab; // [sp+60h] [bp-A4h]
  int v145; // [sp+64h] [bp-A0h]
  int v146; // [sp+68h] [bp-9Ch]
  unsigned int v147; // [sp+6Ch] [bp-98h]
  unsigned int v148; // [sp+70h] [bp-94h]
  int v149; // [sp+74h] [bp-90h]
  int v150; // [sp+78h] [bp-8Ch]
  bool (__gostk *v151)(crypto_tls_keyShare); // [sp+7Ch] [bp-88h] BYREF
  __int16 v152; // [sp+80h] [bp-84h]
  uint8 *v153; // [sp+84h] [bp-80h]
  char v154[20]; // [sp+88h] [bp-7Ch] BYREF
  crypto_ecdh_PublicKey_0 *publicKey; // [sp+9Ch] [bp-68h]
  unsigned int v156; // [sp+A0h] [bp-64h]
  crypto_tls_serverHelloMsg *serverHello; // [sp+A4h] [bp-60h]
  crypto_ecdh_PrivateKey_0 *key; // [sp+A8h] [bp-5Ch]
  crypto_tls_clientHelloMsg *hello; // [sp+ACh] [bp-58h]
  void *v160; // [sp+B0h] [bp-54h]
  int v161; // [sp+B4h] [bp-50h]
  uint8 *chHash_array; // [sp+B8h] [bp-4Ch]
  crypto_tls_Conn_0 *c; // [sp+BCh] [bp-48h]
  char *v164; // [sp+C0h] [bp-44h]
  crypto_tls_quicState_0 *v165; // [sp+C4h] [bp-40h]
  int v166; // [sp+C8h] [bp-3Ch]
  _slice_uint8 secret; // [sp+CCh] [bp-38h] BYREF
  RTYPE *v168; // [sp+D8h] [bp-2Ch]
  crypto_tls_serverHelloMsg *v169; // [sp+DCh] [bp-28h]
  _slice_uint8 (*finishedHash)(_slice_uint8, hash_Hash_0); // [sp+E0h] [bp-24h] BYREF
  crypto_tls_cipherSuiteTLS13_0 *suite; // [sp+E4h] [bp-20h]
  char v172[4]; // [sp+E8h] [bp-1Ch] BYREF
  int v173; // [sp+ECh] [bp-18h]
  int v174; // [sp+F0h] [bp-14h]
  int v175; // [sp+F4h] [bp-10h]
  int v176; // [sp+F8h] [bp-Ch]
  void (*f[2])(void); // [sp+FCh] [bp-8h] BYREF
  error_0 result; // [sp+10Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  data = hs->transcript.data;
  Hash = (int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))hs->transcript.tab[1].Hash;
  c = hs->c;
  *(_DWORD *)&typ[16] = Hash(data, 0, 0, 0);
  chHash_array = *(uint8 **)&typ[16];
  v145 = *(_DWORD *)&typ[20];
  v146 = *(_DWORD *)&typ[24];
  ((void (__gostk *)(void *))hs->transcript.tab[1].Inter)(hs->transcript.data);
  *(_DWORD *)&typ[4] = runtime_newobject((internal_abi_Type *)&RTYPE__4_uint8);
  v6 = *(_BYTE **)&typ[4];
  **(_BYTE **)&typ[4] = -2;
  v6[1] = 0;
  v6[2] = 0;
  v6[3] = v145;
  *(_DWORD *)&typ[16] = ((int (__gostk *)(void *, _BYTE *, int, int))hs->transcript.tab[1].Fun[0])(
                          hs->transcript.data,
                          v6,
                          4,
                          4);
  *(_DWORD *)&typ[20] = ((int (__gostk *)(void *, uint8 *, int, int, _DWORD))hs->transcript.tab[1].Fun[0])(
                          hs->transcript.data,
                          chHash_array,
                          v145,
                          v146,
                          *(_DWORD *)&typ[16]);
  v7 = hs;
  tab = hs->transcript.tab;
  array = hs->transcript.data;
  if ( tab )
  {
    secret.array = (uint8 *)hs->transcript.data;
    *(_DWORD *)&typ[8] = runtime_typeAssert(&crypto_tls__typeAssert_57, tab->Type);
    tab = *(internal_abi_ITab **)&typ[8];
    v7 = hs;
    array = secret.array;
  }

  v10 = v7->serverHello;
  *(_DWORD *)typ = go_itab__ptr_crypto_tls_serverHelloMsg_comma_crypto_tls_handshakeMessage;
  *(_DWORD *)&typ[4] = v10;
  *(error_0 *)&typ[16] = crypto_tls_transcriptMsg(
                           *(crypto_tls_handshakeMessage_0 *)typ,
                           (crypto_tls_transcriptHash_0)__PAIR64__((unsigned int)array, (unsigned int)tab));
  if ( *(_DWORD *)&typ[16] )
  {
    return *(error_0 *)&typ[16];
  }

  v11 = hs;
  echContext = hs->echContext;
  v13 = hs->hello;
  if ( echContext )
  {
    hello = hs->hello;
    *(_DWORD *)&typ[16] = ((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))echContext->innerTranscript.tab[1].Hash)(
                            echContext->innerTranscript.data,
                            0,
                            0,
                            0);
    chHash_array = *(uint8 **)&typ[16];
    v145 = *(_DWORD *)&typ[20];
    v146 = *(_DWORD *)&typ[24];
    ((void (__gostk *)(void *))hs->echContext->innerTranscript.tab[1].Inter)(hs->echContext->innerTranscript.data);
    *(_DWORD *)&typ[4] = runtime_newobject((internal_abi_Type *)&RTYPE__4_uint8);
    v19 = *(_BYTE **)&typ[4];
    **(_BYTE **)&typ[4] = -2;
    v19[1] = 0;
    v19[2] = 0;
    v19[3] = v145;
    *(_DWORD *)&typ[16] = ((int (__gostk *)(void *, _BYTE *, int, int))hs->echContext->innerTranscript.tab[1].Fun[0])(
                            hs->echContext->innerTranscript.data,
                            v19,
                            4,
                            4);
    *(_DWORD *)&typ[20] = ((int (__gostk *)(void *, uint8 *, int, int, _DWORD))hs->echContext->innerTranscript.tab[1].Fun[0])(
                            hs->echContext->innerTranscript.data,
                            chHash_array,
                            v145,
                            v146,
                            *(_DWORD *)&typ[16]);
    v20 = hs;
    v21 = hs->serverHello;
    if ( v21->encryptedClientHello.array )
    {
      if ( v21->encryptedClientHello.len != 8 )
      {
        *(error_0 *)&typ[8] = crypto_tls__ptr_Conn_sendAlert(hs->c, 50u);
        v46 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v46->s.len = 47;
        v46->s.str = (uint8 *)"tls: malformed encrypted client hello extension";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = v46;
        return result;
      }

      *(hash_Hash_0 *)&typ[12] = crypto_tls_cloneHash(hs->echContext->innerTranscript, hs->suite->hash);
      hrrHello_len_0 = hs->serverHello->original.len;
      v161 = *(_DWORD *)&typ[16];
      confTranscript_tab = *(internal_abi_ITab **)&typ[12];
      *(_DWORD *)&typ[12] = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, hrrHello_len_0, hrrHello_len_0);
      v22 = hs;
      v23 = hs->serverHello;
      len = v23->original.len;
      v25 = hrrHello_len_0;
      if ( len >= hrrHello_len_0 )
      {
        len = hrrHello_len_0;
      }

      v26 = *(_DWORD *)&typ[12];
      v27 = v23->original.array;
      if ( v23->original.array != *(uint8 **)&typ[12] )
      {
        v166 = *(_DWORD *)&typ[12];
        *(_DWORD *)typ = *(_DWORD *)&typ[12];
        *(_DWORD *)&typ[4] = v27;
        *(_DWORD *)&typ[8] = len;
        runtime_memmove();
        v22 = hs;
        v25 = hrrHello_len_0;
        v26 = *(_DWORD *)&typ[12];
      }

      v28 = v134;
      do
      {
        *v28++ = 0;
      }
      while ( (int)v28 <= (int)&v135 );

      v29 = v22->serverHello;
      v30 = v29->encryptedClientHello.array;
      v31 = v29->encryptedClientHello.len;
      cap = v29->encryptedClientHello.cap;
      *(_DWORD *)typ = v26;
      *(_DWORD *)&typ[4] = v25;
      *(_DWORD *)&typ[8] = v25;
      *(_DWORD *)&typ[12] = v30;
      *(_DWORD *)&typ[16] = v31;
      *(_DWORD *)&typ[20] = cap;
      *(_DWORD *)&typ[24] = v134;
      *(_DWORD *)&typ[28] = 8;
      *(_DWORD *)&typ[32] = 8;
      v132 = bytes_Replace(*(_slice_uint8 *)typ, *(_slice_uint8 *)&typ[12], *(_slice_uint8 *)&typ[24], 1);
      *(_DWORD *)&typ[16] = ((int (__gostk *)(int, uint8 *, signed __int32, signed __int32))confTranscript_tab[1].Fun[0])(
                              v161,
                              v132.array,
                              v132.len,
                              v132.cap);
      innerHello = hs->echContext->innerHello;
      v34 = innerHello->random.array;
      v35 = innerHello->random.len;
      v36 = innerHello->random.cap;
      *(_DWORD *)typ = hs->suite;
      *(_DWORD *)&typ[4] = v34;
      *(_DWORD *)&typ[8] = v35;
      *(_DWORD *)&typ[12] = v36;
      memset(&typ[16], 0, 12);
      *(_slice_uint8 *)&typ[28] = crypto_tls__ptr_cipherSuiteTLS13_extract(
                                    *(crypto_tls_cipherSuiteTLS13_0 **)typ,
                                    *(_slice_uint8 *)&typ[4],
                                    *(_slice_uint8 *)&typ[16]);
      secret.array = *(uint8 **)&typ[28];
      v150 = *(_DWORD *)&typ[32];
      v149 = *(_DWORD *)&typ[36];
      *(_DWORD *)&typ[16] = ((int (__gostk *)(int, _DWORD, _DWORD, _DWORD))confTranscript_tab[1].Hash)(v161, 0, 0, 0);
      v37 = *(_DWORD *)&typ[16];
      v38 = *(_DWORD *)&typ[20];
      v39 = *(_DWORD *)&typ[24];
      *(_DWORD *)typ = hs->suite;
      *(_DWORD *)&typ[4] = secret.array;
      *(_DWORD *)&typ[8] = v150;
      *(_DWORD *)&typ[12] = v149;
      *(_DWORD *)&typ[16] = "hrr ech accept confirmation";
      *(_DWORD *)&typ[20] = 27;
      *(_DWORD *)&typ[24] = v37;
      *(_DWORD *)&typ[28] = v38;
      *(_DWORD *)&typ[32] = v39;
      v132 = crypto_tls__ptr_cipherSuiteTLS13_expandLabel(
               *(crypto_tls_cipherSuiteTLS13_0 **)typ,
               *(_slice_uint8 *)&typ[4],
               *(string *)&typ[16],
               *(_slice_uint8 *)&typ[24],
               8);
      v40 = hs;
      v41 = hs->serverHello;
      if ( v41->encryptedClientHello.len == v132.len )
      {
        v42 = v41->encryptedClientHello.array;
        v43 = 0;
        v44 = 0;
        while ( v43 < v132.len )
        {
          v130 = v132.array[v43] ^ v42[v43];
          ++v43;
          v44 |= v130;
        }

        v45 = ((unsigned int)v44 - 1) >> 31;
      }
      else
      {
        v45 = 0;
      }

      v125 = v45 == 1;
      if ( v45 == 1 )
      {
        v126 = c;
        config = c->config;
        v128 = config->ServerName.len;
        v47 = hs->echContext->innerHello;
        str = config->ServerName.str;
        c->serverName.len = v128;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = str;
          v1[1] = v126->serverName.str;
        }

        v125 = v45 == 1;
        v126->serverName.str = str;
        v126->echAccepted = 1;
      }
      else
      {
        v47 = hello;
      }

      v20 = v40;
      v48 = v125;
    }
    else
    {
      v47 = hello;
      v48 = 0;
    }

    isInnerHello = v48;
    hello = v47;
    v49 = v20->echContext;
    v50 = v49->innerTranscript.tab;
    v51 = (uint8 *)v49->innerTranscript.data;
    if ( v50 )
    {
      secret.array = v51;
      *(_DWORD *)&typ[8] = runtime_typeAssert(&crypto_tls__typeAssert_58, v50->Type);
      v50 = *(internal_abi_ITab **)&typ[8];
      v20 = hs;
      v51 = secret.array;
    }

    v52 = v20->serverHello;
    *(_DWORD *)typ = go_itab__ptr_crypto_tls_serverHelloMsg_comma_crypto_tls_handshakeMessage;
    *(_DWORD *)&typ[4] = v52;
    *(error_0 *)&typ[16] = crypto_tls_transcriptMsg(
                             *(crypto_tls_handshakeMessage_0 *)typ,
                             (crypto_tls_transcriptHash_0)__PAIR64__((unsigned int)v51, (unsigned int)v50));
    if ( *(_DWORD *)&typ[16] )
    {
      return *(error_0 *)&typ[16];
    }

    v11 = hs;
    v13 = hello;
    v14 = v145;
    v15 = v146;
    v16 = chHash_array;
    v17 = isInnerHello;
  }
  else
  {
    if ( hs->serverHello->encryptedClientHello.array )
    {
      *(error_0 *)&typ[8] = crypto_tls__ptr_Conn_sendAlert(c, 110u);
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 44;
      p_errors_errorString->s.str = (uint8 *)"tls: unexpected ECH extension in serverHello";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = p_errors_errorString;
      return result;
    }

    v14 = v145;
    v15 = v146;
    v16 = chHash_array;
    v17 = 0;
  }

  v53 = v11->serverHello;
  if ( !v53->selectedGroup && !v53->cookie.array )
  {
    *(error_0 *)&typ[8] = crypto_tls__ptr_Conn_sendAlert(c, 47u);
    v54 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v54->s.len = 57;
    v54->s.str = (uint8 *)"tls: server sent an unnecessary HelloRetryRequest message";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = v54;
    return result;
  }

  v55 = v53->cookie.array;
  if ( v55 )
  {
    v56 = v53->cookie.len;
    v57 = v53->cookie.cap;
    v13->cookie.len = v56;
    v13->cookie.cap = v57;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v55 = v55;
      *((_DWORD *)v55 + 1) = v13->cookie.array;
    }

    v13->cookie.array = v55;
  }

  v58 = v11->serverHello;
  if ( v58->serverShare.group )
  {
    *(error_0 *)&typ[8] = crypto_tls__ptr_Conn_sendAlert(c, 50u);
    v62 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v62->s.len = 43;
    v62->s.str = (uint8 *)"tls: received malformed key_share extension";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = v62;
    return result;
  }

  v145 = v14;
  v146 = v15;
  chHash_array = v16;
  isInnerHello = v17;
  hello = v13;
  selectedGroup = v58->selectedGroup;
  Time = (func_time_Time)selectedGroup;
  if ( selectedGroup )
  {
    for ( i = 0; i < v13->supportedCurves.len; ++i )
    {
      if ( v13->supportedCurves.array[i] == selectedGroup )
      {
        goto LABEL_x10E0;
      }
    }

    i = -1;

LABEL_x10E0:
    if ( i < 0 )
    {
      *(error_0 *)&typ[8] = crypto_tls__ptr_Conn_sendAlert(c, 47u);
      v124 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v124->s.len = 38;
      v124->s.str = (uint8 *)"tls: server selected unsupported group";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = v124;
      return result;
    }

    v148 = selectedGroup;
    curveID = selectedGroup;
    v151 = crypto_tls__ptr_clientHandshakeStateTLS13_processHelloRetryRequest_func1;
    v152 = selectedGroup;
    v104 = v11->hello;
    v105 = v104->keyShares.array;
    v106 = v104->keyShares.len;
    v107 = (bool (**)(go_shape_struct__crypto_tls_group_crypto_tls_CurveID_crypto_tls_data__slice_uint8_))v104->keyShares.cap;
    *(_DWORD *)typ = &slices__dict_ContainsFunc__slice_crypto_tls_keyShare_comma_crypto_tls_keyShare_;
    *(_DWORD *)&typ[4] = v105;
    *(_DWORD *)&typ[8] = v106;
    *(_DWORD *)&typ[16] = &v151;
    typ[16] = slices_ContainsFunc_go_shape__slice_crypto_tls_keyShare_comma_go_shape_struct__crypto_tls_group_crypto_tls_CurveID_crypto_tls_data__slice_uint8__(
                *(slices_ContainsFunc_go_shape__slice_crypto_tls_keyShare_comma_go_shape_struct__crypto_tls_group_crypto_tls_CurveID_crypto_tls_data__slice_uint8__::_param1 *)typ,
                v107);
    if ( typ[20] )
    {
      *(error_0 *)&typ[8] = crypto_tls__ptr_Conn_sendAlert(c, 47u);
      v123 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v123->s.len = 59;
      v123->s.str = (uint8 *)"tls: server sent an unnecessary HelloRetryRequest key_share";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = v123;
      return result;
    }

    if ( v148 > 24 )
    {
      if ( v148 != 25 && v148 != 29 )
      {
        goto LABEL_x13E8;
      }
    }

    else if ( v148 != 23 && v148 != 24 )
    {
LABEL_x13E8:
      *(error_0 *)&typ[8] = crypto_tls__ptr_Conn_sendAlert(c, 80u);
      v122 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v122->s.len = 48;
      v122->s.str = (uint8 *)"tls: CurvePreferences includes unsupported curve";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = v122;
      return result;
    }

    v108 = c->config;
    v109 = v108->Rand.tab;
    if ( v108->Rand.tab )
    {
      v110 = v108->Rand.data;
    }
    else
    {
      v109 = crypto_rand_Reader.tab;
      v110 = crypto_rand_Reader.data;
    }

    *(retval_23EC78 *)&typ[12] = crypto_tls_generateECDHEKey(
                                   (io_Reader_0)__PAIR64__((unsigned int)v110, (unsigned int)v109),
                                   curveID);
    if ( *(_DWORD *)&typ[16] )
    {
      v143 = *(internal_abi_ITab **)&typ[16];
      v160 = *(void **)&typ[20];
      *(error_0 *)&typ[8] = crypto_tls__ptr_Conn_sendAlert(c, 80u);
      result.tab = v143;
      result.data = v160;
      return result;
    }

    key = *(crypto_ecdh_PrivateKey_0 **)&typ[12];
    *(_DWORD *)&typ[4] = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_keySharePrivateKeys);
    v111 = *(crypto_tls_keySharePrivateKeys_0 **)&typ[4];
    **(_WORD **)&typ[4] = curveID;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v112 = key;
      *(_DWORD *)selectedGroup = key;
      *(_DWORD *)(selectedGroup + 4) = v111;
      v113 = hs;
      *(_DWORD *)(selectedGroup + 8) = hs->keyShareKeys;
    }
    else
    {
      v112 = key;
      v113 = hs;
    }

    v111->ecdhe = v112;
    v113->keyShareKeys = v111;
    f[0] = (void (*)(void))crypto_tls__ptr_clientHandshakeStateTLS13_processHelloRetryRequest__ptr_PrivateKey_PublicKey_func2;
    f[1] = (void (*)(void))v112;
    tab_low = SLOBYTE(v112->curve.tab);
    sync__ptr_Once_Do(&v112->publicKeyOnce, f);
    publicKey = key->publicKey;
    *(_DWORD *)&typ[4] = runtime_newobject((internal_abi_Type *)&RTYPE__133_uint8);
    v115 = publicKey->publicKey.len;
    v116 = *(uint8 **)&typ[4];
    v117 = publicKey->publicKey.array;
    if ( v115 > 133 )
    {
      secret.array = publicKey->publicKey.array;
      v147 = v115;
      *(runtime_slice *)&typ[20] = runtime_growslice(
                                     *(void **)&typ[4],
                                     v115,
                                     133,
                                     v115,
                                     (internal_abi_Type *)&RTYPE_uint8);
      v116 = *(uint8 **)&typ[20];
      v115 = *(_DWORD *)&typ[24];
      v118 = v147;
      v119 = *(_DWORD *)&typ[28];
    }
    else
    {
      v118 = publicKey->publicKey.len;
      v119 = 133;
    }

    v139 = v119;
    v138 = v115;
    v153 = v116;
    *(_DWORD *)&typ[8] = v118;
    runtime_memmove();
    *(_DWORD *)&typ[4] = runtime_newobject((internal_abi_Type *)&RTYPE__1_crypto_tls_keyShare);
    v120 = *(crypto_tls_keyShare **)&typ[4];
    **(_WORD **)&typ[4] = curveID;
    v120->data.len = v138;
    v120->data.cap = v139;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v121 = v153;
      *(_DWORD *)selectedGroup = v153;
      *(_DWORD *)(selectedGroup + 4) = v120;
      v13 = hello;
      *(_DWORD *)(selectedGroup + 8) = hello->keyShares.array;
    }
    else
    {
      v121 = v153;
      v13 = hello;
    }

    v120->data.array = v121;
    v13->keyShares.len = 1;
    v13->keyShares.cap = 1;
    v13->keyShares.array = v120;
    v11 = hs;
    v17 = isInnerHello;
  }

  if ( v13->pskIdentities.len )
  {
    cipherSuite = v11->session->cipherSuite;
    v136 = v11->session->cipherSuite;
    for ( j = 0; j < crypto_tls_cipherSuitesTLS13.len; ++j )
    {
      v88 = crypto_tls_cipherSuitesTLS13.array[j];
      if ( v88->id == cipherSuite )
      {
        goto LABEL_xDA8;
      }

      cipherSuite = v136;
    }

    v88 = nullptr;

LABEL_xDA8:
    if ( !v88 )
    {
      return crypto_tls__ptr_Conn_sendAlert(c, 80u);
    }

    Time = (func_time_Time)v11->suite->hash;
    if ( Time == (func_time_Time)v88->hash )
    {
      Time = c->config->Time;
      if ( !Time )
      {
        Time = (func_time_Time)&off_3233FC;
      }

      v89 = ((int (*)(void))*Time)();
      v90 = ((int (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v89, typ, v172);
      ((void (__fastcall *)(int, char *, char *))loc_8F0AC)(v90, v172, v154);
      session = hs->session;
      createdAt = session->createdAt;
      createdAt_high = HIDWORD(session->createdAt);
      ((void (__fastcall *)(_DWORD, char *))loc_8ECBC)(0, v172);
      v173 = 0;
      v174 = v94 + 2006054656;
      v175 = __CFADD__(v94, 2006054656) + createdAt_high + 14;
      v176 = v95;
      v96 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v96, v172, &typ[20]);
      *(_QWORD *)&v132.array = time_Time_Sub(*(time_Time *)typ, *(time_Time *)&typ[20]);
      *(_QWORD *)&typ[16] = runtime_int64div(*(int64 *)&v132.array, 1000000);
      if ( !hello->pskIdentities.len )
      {
        runtime_panicIndex();
      }

      hello->pskIdentities.array->obfuscatedTicketAge = hs->session->ageAdd + *(_DWORD *)&typ[16];
      *(hash_Hash_0 *)&typ[4] = crypto_Hash_New(hs->suite->hash);
      v156 = *(_DWORD *)&typ[8];
      transcript_tab = *(internal_abi_ITab **)&typ[4];
      *(_DWORD *)&typ[4] = runtime_newobject((internal_abi_Type *)&RTYPE__4_uint8);
      v97 = *(_BYTE **)&typ[4];
      **(_BYTE **)&typ[4] = -2;
      v97[1] = 0;
      v97[2] = 0;
      v97[3] = v145;
      *(_DWORD *)&typ[16] = ((int (__gostk *)(unsigned int, _BYTE *, int, int))transcript_tab[1].Fun[0])(
                              v156,
                              v97,
                              4,
                              4);
      *(_DWORD *)&typ[20] = ((int (__gostk *)(unsigned int, uint8 *, int, int, _DWORD))transcript_tab[1].Fun[0])(
                              v156,
                              chHash_array,
                              v145,
                              v146,
                              *(_DWORD *)&typ[16]);
      v98 = transcript_tab;
      if ( transcript_tab )
      {
        *(_DWORD *)&typ[8] = runtime_typeAssert(&crypto_tls__typeAssert_59, transcript_tab->Type);
        v98 = *(internal_abi_ITab **)&typ[8];
      }

      v99 = hs->serverHello;
      *(_DWORD *)typ = go_itab__ptr_crypto_tls_serverHelloMsg_comma_crypto_tls_handshakeMessage;
      *(_DWORD *)&typ[4] = v99;
      *(error_0 *)&typ[16] = crypto_tls_transcriptMsg(
                               *(crypto_tls_handshakeMessage_0 *)typ,
                               (crypto_tls_transcriptHash_0)__PAIR64__(v156, (unsigned int)v98));
      if ( *(_DWORD *)&typ[16] )
      {
        return *(error_0 *)&typ[16];
      }

      suite = nullptr;
      finishedHash = crypto_tls__ptr_cipherSuiteTLS13_finishedHash_fm;
      suite = hs->suite;
      v100 = hs->binderKey.len;
      v101 = hs->binderKey.cap;
      *(_DWORD *)&typ[4] = hs->binderKey.array;
      *(_DWORD *)&typ[8] = v100;
      *(_DWORD *)&typ[12] = v101;
      *(error_0 *)&typ[28] = crypto_tls_computeAndUpdatePSK(
                               hello,
                               *(_slice_uint8 *)&typ[4],
                               (hash_Hash_0)__PAIR64__(v156, (unsigned int)transcript_tab),
                               &finishedHash);
      if ( *(_DWORD *)&typ[28] )
      {
        return *(error_0 *)&typ[28];
      }

      v13 = hello;
      v17 = isInnerHello;
    }
    else
    {
      v102 = 0;
      v13->pskIdentities.len = 0;
      v13->pskIdentities.cap = 0;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v103 = (time_Time (*)())v13->pskIdentities.array;
        runtime_gcWriteBarrier2();
        *Time = v103;
        Time[1] = (time_Time (*)())v13->pskBinders.array;
      }

      v13->pskIdentities.array = nullptr;
      v13->pskBinders.len = v102;
      v13->pskBinders.cap = v102;
      v13->pskBinders.array = nullptr;
    }
  }

  if ( v13->earlyData )
  {
    v13->earlyData = 0;
    quic = c->quic;
    v66 = (crypto_tls_QUICEvent **)quic->events.cap;
    v67 = quic->events.len + 1;
    v68 = (crypto_tls_QUICEvent *)quic->events.array;
    if ( (unsigned int)v66 < v67 )
    {
      v165 = c->quic;
      *(runtime_slice *)&typ[20] = runtime_growslice(
                                     v68,
                                     v67,
                                     (int)v66,
                                     1,
                                     (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
      v69 = *(crypto_tls_QUICEvent **)&typ[20];
      v70 = *(_DWORD *)&typ[24];
      v71 = v165;
      v165->events.cap = *(_DWORD *)&typ[28];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v66 = v69;
        v66[1] = (crypto_tls_QUICEvent *)v71->events.array;
      }

      v71->events.array = (crypto_tls_QUICEvent_0 *)v69;
      v13 = hello;
      v17 = isInnerHello;
      quic = v71;
      v67 = v70;
      v68 = v69;
    }

    quic->events.len = v67;
    Time = (func_time_Time)(28 * v67 - 28);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v164 = (char *)Time + (_DWORD)v68;
      runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, (char *)Time + (_DWORD)v68, &unk_377AEC);
      v13 = hello;
      v17 = isInnerHello;
    }

    ((void (*)(void))loc_8F09C)();
  }

  if ( v17 )
  {
    v72 = hs;
    v73 = hs->hello;
    v74 = v13->keyShares.cap;
    v75 = (time_Time (*)())v13->keyShares.array;
    v73->keyShares.len = v13->keyShares.len;
    v73->keyShares.cap = v74;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *Time = v75;
      Time[1] = (time_Time (*)())v73->keyShares.array;
    }

    v73->keyShares.array = (crypto_tls_keyShare *)v75;
    v76 = v72->echContext;
    v77 = (char)v76->config;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *Time = (time_Time (*)())v13;
      Time[1] = (time_Time (*)())v76->innerHello;
    }

    v76->innerHello = v13;
    v78 = v72->echContext;
    v79 = v78->innerTranscript.tab;
    v80 = (uint8 *)v78->innerTranscript.data;
    if ( v79 )
    {
      secret.array = v80;
      *(_DWORD *)&typ[8] = runtime_typeAssert(&crypto_tls__typeAssert_60, v79->Type);
      v79 = *(internal_abi_ITab **)&typ[8];
      v72 = hs;
      v80 = secret.array;
    }

    v81 = v72->echContext->innerHello;
    *(_DWORD *)typ = go_itab__ptr_crypto_tls_clientHelloMsg_comma_crypto_tls_handshakeMessage;
    *(_DWORD *)&typ[4] = v81;
    *(error_0 *)&typ[16] = crypto_tls_transcriptMsg(
                             *(crypto_tls_handshakeMessage_0 *)typ,
                             (crypto_tls_transcriptHash_0)__PAIR64__((unsigned int)v80, (unsigned int)v79));
    if ( *(_DWORD *)&typ[16] )
    {
      return *(error_0 *)&typ[16];
    }

    *(error_0 *)&typ[16] = crypto_tls_computeAndUpdateOuterECHExtension(
                             hs->hello,
                             hs->echContext->innerHello,
                             hs->echContext,
                             0);
    if ( *(_DWORD *)&typ[16] )
    {
      return *(error_0 *)&typ[16];
    }

    v82 = hs;
  }
  else
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *Time = (time_Time (*)())v13;
      v82 = hs;
      Time[1] = (time_Time (*)())hs->hello;
    }
    else
    {
      v82 = hs;
    }

    v82->hello = v13;
  }

  v83 = v82->transcript.tab;
  v84 = (uint8 *)v82->transcript.data;
  if ( v83 )
  {
    secret.array = (uint8 *)v82->transcript.data;
    *(_DWORD *)&typ[8] = runtime_typeAssert(&crypto_tls__typeAssert_61, v83->Type);
    v83 = *(internal_abi_ITab **)&typ[8];
    v82 = hs;
    v84 = secret.array;
  }

  v85 = v82->hello;
  *(_DWORD *)typ = v82->c;
  *(_DWORD *)&typ[4] = go_itab__ptr_crypto_tls_clientHelloMsg_comma_crypto_tls_handshakeMessage;
  *(_DWORD *)&typ[8] = v85;
  *(retval_211568 *)&typ[20] = crypto_tls__ptr_Conn_writeHandshakeRecord(
                                 *(crypto_tls_Conn_0 **)typ,
                                 *(crypto_tls_handshakeMessage_0 *)&typ[4],
                                 (crypto_tls_transcriptHash_0)__PAIR64__((unsigned int)v84, (unsigned int)v83));
  if ( *(_DWORD *)&typ[24] )
  {
    return *(error_0 *)&typ[24];
  }

  *(retval_211910 *)&typ[12] = crypto_tls__ptr_Conn_readHandshake(c, 0);
  if ( *(_DWORD *)&typ[20] )
  {
    return *(error_0 *)&typ[20];
  }

  v86 = *(time_Time (**)())&typ[16];
  if ( *(RTYPE **)&typ[12] == &RTYPE__ptr_crypto_tls_serverHelloMsg )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *Time = v86;
      v87 = hs;
      Time[1] = (time_Time (*)())hs->serverHello;
    }
    else
    {
      v87 = hs;
    }

    v87->serverHello = (crypto_tls_serverHelloMsg *)v86;
    *(error_0 *)&typ[4] = crypto_tls__ptr_clientHandshakeStateTLS13_checkServerHelloOrHRR(v87);
    if ( *(_DWORD *)&typ[4] )
    {
      return *(error_0 *)&typ[4];
    }
    else
    {
      c->didHRR = 1;
      return 0;
    }
  }
  else
  {
    secret.array = *(uint8 **)&typ[16];
    hrrHello_len = *(_DWORD *)&typ[12];
    serverHello = nullptr;
    crypto_tls__ptr_Conn_sendAlert(c, 10u);
    secret.len = hrrHello_len;
    secret.cap = (signed __int32)secret.array;
    v168 = &RTYPE__ptr_crypto_tls_serverHelloMsg;
    v169 = serverHello;
    *(_DWORD *)typ = "tls: received unexpected handshake message of type %T when waiting for %T";
    *(_DWORD *)&typ[4] = 73;
    *(_DWORD *)&typ[8] = &secret.len;
    *(_DWORD *)&typ[12] = 2;
    *(_DWORD *)&typ[16] = 2;
    return fmt_Errorf(*(string *)typ, *(_slice_interface__0 *)&typ[8]);
  }
}
