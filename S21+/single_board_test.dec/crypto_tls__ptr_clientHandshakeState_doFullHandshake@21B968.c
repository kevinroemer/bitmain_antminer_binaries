// crypto/tls.(*clientHandshakeState).doFullHandshake
// write access to const memory has been detected, the output may be wrong!
error_0 __gostk crypto_tls__ptr_clientHandshakeState_doFullHandshake(crypto_tls_clientHandshakeState_0 *hs)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_certificateMsg *v4; // r1
  internal_abi_ITab *v5; // r2
  signed __int32 v6; // r2
  uint8 *v7; // r3
  crypto_tls_Conn_0 *v8; // r4
  errors_errorString *p_errors_errorString; // r0
  signed __int32 v10; // r3
  crypto_tls_Conn_0 *v11; // r4
  crypto_x509_Certificate_0 *v12; // r0
  signed __int32 len; // r1
  uint8 *array; // r2
  errors_errorString *v15; // r0
  signed __int32 v16; // r2
  signed __int32 cap; // r0
  crypto_tls_keyAgreement_0 (*v18)(uint16); // r1
  RTYPE *v19; // r0
  crypto_tls_serverKeyExchangeMsg *v20; // r1
  internal_abi_ITab *v21; // r2
  signed __int32 v22; // r3
  uint8 *v23; // r2
  int v24; // r0
  crypto_tls_Conn_0 *v25; // r1
  crypto_tls_certificateRequestMsg *v26; // r1
  crypto_tls_certificateRequestMsg *v27; // r5
  RTYPE *v28; // r6
  crypto_tls_Certificate_0 *v29; // r7
  void *data; // r3
  uint16 vers; // r5
  _slice_uint8 **v32; // r0
  signed __int32 v33; // r3
  _slice_uint8 *v34; // r4
  void (*v35)(void); // r0
  crypto_tls_Config_0 *config; // r1
  crypto_tls_clientHelloMsg *hello; // r5
  crypto_x509_Certificate_0 *v38; // r6
  uint8 *v39; // r1
  int v40; // r2
  int v41; // r3
  crypto_tls_serverHelloMsg *serverHello; // r4
  int v43; // r0
  crypto_tls_cipherSuite_0 *suite; // r5
  uint8 **v45; // r8
  signed __int32 v46; // r3
  uint8 *v47; // r4
  crypto_tls_clientHandshakeState_0 *v48; // r5
  crypto_tls_cipherSuite_0 *v49; // r7
  crypto_tls_clientHelloMsg *v50; // r8
  uint8 *v51; // r9
  signed __int32 v52; // r12
  _DWORD *v53; // r8
  uint8 *v54; // lr
  signed __int32 v55; // r5
  signed __int32 v56; // r4
  signed __int32 v57; // r1
  uint8 *v58; // r2
  crypto_tls_clientHandshakeState_0 *v59; // r3
  crypto_tls_clientHelloMsg *v60; // r2
  uint8 *v61; // r3
  signed __int32 v62; // r4
  signed __int32 v63; // r2
  uint8 *v64; // r6
  signed __int32 v65; // r7
  _DWORD *v66; // r8
  crypto_tls_Certificate_0 *v67; // r2
  internal_abi_Type *type; // r3
  void *v69; // r4
  uint16 v70; // r6
  signed __int32 v71; // r1
  signed __int32 v72; // r3
  uint8 v73; // r0
  unsigned int v74; // r3
  crypto_tls_certificateVerifyMsg *v75; // r5
  int v76; // r0
  unsigned int v77; // r3
  int v78; // r0
  const char *v79; // r1
  crypto_tls_Config_0 *v80; // r3
  internal_abi_ITab *tab; // r4
  void *v82; // r3
  signed __int32 v83; // r1
  uint8 *v84; // r2
  internal_abi_ITab *v85; // r3
  void *v86; // r4
  crypto_tls_certificateVerifyMsg *v87; // r5
  void *v88; // r0
  crypto_tls_clientHandshakeState_0 *v89; // r1
  uint8 *v90; // r0
  int v91; // r0
  string v92; // r0
  _DWORD *v93; // r0
  int v94; // r1
  _BYTE ctx[72]; // [sp+4h] [bp-114h] BYREF
  uint8 sigType; // [sp+4Dh] [bp-CBh]
  unsigned __int16 signatureAlgorithm; // [sp+4Eh] [bp-CAh]
  int v98; // [sp+50h] [bp-C8h]
  int v99; // [sp+54h] [bp-C4h]
  int v100; // [sp+58h] [bp-C0h]
  unsigned int sigHash; // [sp+5Ch] [bp-BCh]
  int v102; // [sp+60h] [bp-B8h]
  int v103; // [sp+64h] [bp-B4h]
  internal_abi_ITab *keyAgreement_tab; // [sp+68h] [bp-B0h]
  internal_abi_ITab *keyAgreement_tab_0; // [sp+6Ch] [bp-ACh]
  internal_abi_ITab *v106; // [sp+70h] [bp-A8h]
  int v107; // [sp+74h] [bp-A4h]
  error_0 err; // [sp+78h] [bp-A0h]
  RTYPE *v109; // [sp+80h] [bp-98h]
  int v110; // [sp+84h] [bp-94h]
  crypto_tls_serverKeyExchangeMsg *skx; // [sp+88h] [bp-90h]
  uint8 *signed_array; // [sp+8Ch] [bp-8Ch]
  _slice_uint8 v113; // [sp+94h] [bp-84h]
  void *v114; // [sp+A0h] [bp-78h]
  void *v115; // [sp+A4h] [bp-74h]
  int v116; // [sp+A8h] [bp-70h]
  void *v117; // [sp+ACh] [bp-6Ch]
  crypto_tls_Certificate_0 *chainToSend; // [sp+B0h] [bp-68h]
  crypto_tls_certificateVerifyMsg *certVerify; // [sp+B4h] [bp-64h]
  crypto_tls_certificateRequestMsg *certReq; // [sp+B8h] [bp-60h]
  crypto_tls_certificateMsg *certMsg; // [sp+BCh] [bp-5Ch]
  crypto_tls_Conn_0 *c; // [sp+C0h] [bp-58h]
  internal_abi_Type *v123; // [sp+C4h] [bp-54h]
  crypto_tls_finishedHash_0 *p_finishedHash; // [sp+C8h] [bp-50h]
  _BYTE v125[52]; // [sp+CCh] [bp-4Ch] BYREF
  internal_abi_Type *v126; // [sp+100h] [bp-18h] BYREF
  void *v127; // [sp+104h] [bp-14h]
  internal_abi_ITab *v128; // [sp+108h] [bp-10h] BYREF
  void *v129; // [sp+10Ch] [bp-Ch]
  RTYPE *v130; // [sp+110h] [bp-8h]
  crypto_tls_certificateMsg *v131; // [sp+114h] [bp-4h]
  error_0 result; // [sp+120h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  c = hs->c;
  *(_DWORD *)&ctx[4] = go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
  p_finishedHash = &hs->finishedHash;
  *(_DWORD *)&ctx[8] = &hs->finishedHash;
  *(retval_211910 *)&ctx[12] = crypto_tls__ptr_Conn_readHandshake(c, *(crypto_tls_transcriptHash_0 *)&ctx[4]);
  if ( *(_DWORD *)&ctx[20] )
  {
    return *(error_0 *)&ctx[20];
  }

  v4 = *(crypto_tls_certificateMsg **)&ctx[16];
  if ( *(RTYPE **)&ctx[12] != &RTYPE__ptr_crypto_tls_certificateMsg )
  {
    v4 = nullptr;
  }

  certMsg = v4;
  v123 = *(internal_abi_Type **)&ctx[16];
  keyAgreement_tab = *(internal_abi_ITab **)&ctx[12];
  if ( *(RTYPE **)&ctx[12] == &RTYPE__ptr_crypto_tls_certificateMsg && v4->certificates.len )
  {
    *(_DWORD *)&ctx[4] = go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
    *(_DWORD *)&ctx[8] = p_finishedHash;
    *(retval_211910 *)&ctx[12] = crypto_tls__ptr_Conn_readHandshake(c, *(crypto_tls_transcriptHash_0 *)&ctx[4]);
    if ( *(_DWORD *)&ctx[20] )
    {
      return *(error_0 *)&ctx[20];
    }
    else
    {
      v5 = *(internal_abi_ITab **)&ctx[12];
      if ( *(RTYPE **)&ctx[12] == &RTYPE__ptr_crypto_tls_certificateStatusMsg )
      {
        if ( !hs->serverHello->ocspStapling )
        {
          *(error_0 *)&ctx[8] = crypto_tls__ptr_Conn_sendAlert(c, 10u);
          p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          p_errors_errorString->s.len = 50;
          p_errors_errorString->s.str = (uint8 *)"tls: received unexpected CertificateStatus message";
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = p_errors_errorString;
          return result;
        }

        v6 = *(_DWORD *)(*(_DWORD *)&ctx[16] + 8);
        v7 = **(uint8 ***)&ctx[16];
        v8 = c;
        c->ocspResponse.len = *(_DWORD *)(*(_DWORD *)&ctx[16] + 4);
        v8->ocspResponse.cap = v6;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v7;
          v1[1] = v8->ocspResponse.array;
        }

        v8->ocspResponse.array = v7;
        *(_DWORD *)&ctx[4] = go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
        *(_DWORD *)&ctx[8] = p_finishedHash;
        *(retval_211910 *)&ctx[12] = crypto_tls__ptr_Conn_readHandshake(v8, *(crypto_tls_transcriptHash_0 *)&ctx[4]);
        if ( *(_DWORD *)&ctx[20] )
        {
          return *(error_0 *)&ctx[20];
        }

        v5 = *(internal_abi_ITab **)&ctx[12];
        v10 = *(_DWORD *)&ctx[16];
      }
      else
      {
        v10 = *(_DWORD *)&ctx[16];
      }

      keyAgreement_tab = v5;
      v113.len = v10;
      v11 = c;
      if ( c->handshakes )
      {
        if ( !c->peerCertificates.len )
        {
          runtime_panicIndex();
        }

        if ( !certMsg->certificates.len )
        {
          runtime_panicIndex();
        }

        v12 = *c->peerCertificates.array;
        len = v12->Raw.len;
        if ( certMsg->certificates.array->len != len )
        {
          goto LABEL_xBB90;
        }

        array = certMsg->certificates.array->array;
        *(_DWORD *)ctx = v12->Raw.array;
        *(_DWORD *)&ctx[4] = array;
        *(_DWORD *)&ctx[8] = len;
        runtime_memequal();
        if ( !ctx[12] )
        {
          v11 = c;

LABEL_xBB90:
          *(error_0 *)&ctx[8] = crypto_tls__ptr_Conn_sendAlert(v11, 42u);
          v15 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          v15->s.len = 51;
          v15->s.str = (uint8 *)"tls: server's identity changed during renegotiation";
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = v15;
          return result;
        }
      }
      else
      {
        v16 = certMsg->certificates.len;
        cap = certMsg->certificates.cap;
        *(_DWORD *)&ctx[4] = certMsg->certificates.array;
        *(_DWORD *)&ctx[8] = v16;
        *(_DWORD *)&ctx[12] = cap;
        *(error_0 *)&ctx[16] = crypto_tls__ptr_Conn_verifyServerCertificate(c, *(_slice__slice_uint8 *)&ctx[4]);
        if ( *(_DWORD *)&ctx[16] )
        {
          return *(error_0 *)&ctx[16];
        }
      }

      v18 = *hs->suite->ka;
      *(_WORD *)ctx = c->vers;
      *(_DWORD *)&ctx[4] = ((int (__gostk *)(_DWORD))v18)(*(_DWORD *)ctx);
      v19 = (RTYPE *)keyAgreement_tab;
      if ( keyAgreement_tab == (internal_abi_ITab *)&RTYPE__ptr_crypto_tls_serverKeyExchangeMsg )
      {
        v20 = (crypto_tls_serverKeyExchangeMsg *)v113.len;
      }
      else
      {
        v20 = nullptr;
      }

      v21 = *(internal_abi_ITab **)&ctx[4];
      keyAgreement_tab_0 = *(internal_abi_ITab **)&ctx[4];
      v22 = *(_DWORD *)&ctx[8];
      v113.cap = *(_DWORD *)&ctx[8];
      if ( keyAgreement_tab == (internal_abi_ITab *)&RTYPE__ptr_crypto_tls_serverKeyExchangeMsg )
      {
        if ( !c->peerCertificates.len )
        {
          runtime_panicIndex();
        }

        skx = v20;
        *(_DWORD *)&ctx[24] = (*(int (__gostk **)(_DWORD, crypto_tls_Config_0 *, crypto_tls_clientHelloMsg *, crypto_tls_serverHelloMsg *, crypto_x509_Certificate_0 *, crypto_tls_serverKeyExchangeMsg *))(*(_DWORD *)&ctx[4] + 24))(
                                *(_DWORD *)&ctx[8],
                                c->config,
                                hs->hello,
                                hs->serverHello,
                                *c->peerCertificates.array,
                                v20);
        if ( *(_DWORD *)&ctx[24] )
        {
          *(error_0 *)&ctx[8] = crypto_tls__ptr_Conn_sendAlert(c, 10u);
          return *(error_0 *)&ctx[24];
        }

        if ( skx->key.len >= 3 && (v23 = skx->key.array, *skx->key.array == 3) )
        {
          v24 = v23[2] | (v23[1] << 8);
          v25 = c;
          c->curveID = _byteswap_ushort(*(_WORD *)(v23 + 1));
        }
        else
        {
          v25 = c;
        }

        *(_DWORD *)&ctx[4] = go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
        *(_DWORD *)&ctx[8] = p_finishedHash;
        *(retval_211910 *)&ctx[12] = crypto_tls__ptr_Conn_readHandshake(v25, *(crypto_tls_transcriptHash_0 *)&ctx[4]);
        if ( *(_DWORD *)&ctx[20] )
        {
          return *(error_0 *)&ctx[20];
        }

        v19 = *(RTYPE **)&ctx[12];
        v26 = *(crypto_tls_certificateRequestMsg **)&ctx[16];
        v21 = keyAgreement_tab_0;
        v22 = v113.cap;
      }
      else
      {
        v26 = (crypto_tls_certificateRequestMsg *)v113.len;
      }

      v27 = v26;
      if ( v19 != &RTYPE__ptr_crypto_tls_certificateRequestMsg )
      {
        v26 = nullptr;
      }

      certReq = v26;
      if ( v19 == &RTYPE__ptr_crypto_tls_certificateRequestMsg )
      {
        v109 = v19;
        data = hs->ctx.data;
        vers = c->vers;
        *(_DWORD *)ctx = hs->ctx.tab;
        *(_DWORD *)&ctx[4] = data;
        *(_DWORD *)&ctx[16] = crypto_tls_certificateRequestInfoFromMsg(*(context_Context_0 *)ctx, vers, v26);
        *(retval_21ED48 *)&ctx[8] = crypto_tls__ptr_Conn_getClientCertificate(
                                      c,
                                      *(crypto_tls_CertificateRequestInfo_0 **)&ctx[16]);
        if ( *(_DWORD *)&ctx[12] )
        {
          err.tab = *(internal_abi_ITab **)&ctx[12];
          *(error_0 *)&ctx[8] = crypto_tls__ptr_Conn_sendAlert(c, 80u);
          result.tab = err.tab;
          result.data = *(void **)&ctx[16];
          return result;
        }

        chainToSend = *(crypto_tls_Certificate_0 **)&ctx[8];
        *(_DWORD *)&ctx[4] = go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
        *(_DWORD *)&ctx[8] = p_finishedHash;
        *(retval_211910 *)&ctx[12] = crypto_tls__ptr_Conn_readHandshake(c, *(crypto_tls_transcriptHash_0 *)&ctx[4]);
        if ( *(_DWORD *)&ctx[20] )
        {
          return *(error_0 *)&ctx[20];
        }

        v19 = *(RTYPE **)&ctx[12];
        v21 = keyAgreement_tab_0;
        v22 = v113.cap;
        v28 = v109;
        v27 = *(crypto_tls_certificateRequestMsg **)&ctx[16];
        v29 = chainToSend;
      }
      else
      {
        v28 = v19;
        v29 = nullptr;
      }

      if ( v19 != &RTYPE__ptr_crypto_tls_serverHelloDoneMsg )
      {
        keyAgreement_tab = (internal_abi_ITab *)v19;
        crypto_tls__ptr_Conn_sendAlert(c, 10u);
        v128 = keyAgreement_tab;
        v129 = v27;
        v130 = &RTYPE__ptr_crypto_tls_serverHelloDoneMsg;
        v131 = nullptr;
        *(_DWORD *)ctx = "tls: received unexpected handshake message of type %T when waiting for %T";
        *(_DWORD *)&ctx[4] = 73;
        *(_DWORD *)&ctx[8] = &v128;
        *(_DWORD *)&ctx[12] = 2;
        *(_DWORD *)&ctx[16] = 2;
        return fmt_Errorf(*(string *)ctx, *(_slice_interface__0 *)&ctx[8]);
      }

      chainToSend = v29;
      if ( v28 == &RTYPE__ptr_crypto_tls_certificateRequestMsg )
      {
        *(_DWORD *)&ctx[4] = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_certificateMsg);
        v32 = *(_slice_uint8 ***)&ctx[4];
        v33 = chainToSend->Certificate.cap;
        v34 = chainToSend->Certificate.array;
        *(_DWORD *)(*(_DWORD *)&ctx[4] + 4) = chainToSend->Certificate.len;
        v32[2] = (_slice_uint8 *)v33;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          RTYPE__ptr_crypto_tls_serverHelloDoneMsg.Size_ = (uintptr)v34;
        }

        *v32 = v34;
        *(_DWORD *)ctx = hs->c;
        *(_DWORD *)&ctx[4] = go_itab__ptr_crypto_tls_certificateMsg_comma_crypto_tls_handshakeMessage;
        *(_DWORD *)&ctx[8] = v32;
        *(_DWORD *)&ctx[12] = go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
        *(_DWORD *)&ctx[16] = p_finishedHash;
        *(retval_211568 *)&ctx[20] = crypto_tls__ptr_Conn_writeHandshakeRecord(
                                       *(crypto_tls_Conn_0 **)ctx,
                                       *(crypto_tls_handshakeMessage_0 *)&ctx[4],
                                       *(crypto_tls_transcriptHash_0 *)&ctx[12]);
        if ( *(_DWORD *)&ctx[24] )
        {
          return *(error_0 *)&ctx[24];
        }

        v21 = keyAgreement_tab_0;
        v22 = v113.cap;
      }

      if ( !c->peerCertificates.len )
      {
        runtime_panicIndex();
      }

      v35 = (void (*)(void))v21->Fun[0];
      config = c->config;
      hello = hs->hello;
      v38 = *c->peerCertificates.array;
      *(_DWORD *)ctx = v22;
      *(_DWORD *)&ctx[4] = config;
      *(_DWORD *)&ctx[8] = hello;
      *(_DWORD *)&ctx[12] = v38;
      v35();
      v39 = *(uint8 **)&ctx[16];
      v40 = *(_DWORD *)&ctx[20];
      v41 = *(_DWORD *)&ctx[24];
      if ( *(_DWORD *)&ctx[32] )
      {
        *(error_0 *)&ctx[8] = crypto_tls__ptr_Conn_sendAlert(c, 80u);
        return *(error_0 *)&ctx[32];
      }
      else
      {
        v102 = *(_DWORD *)&ctx[20];
        v113.array = *(uint8 **)&ctx[16];
        v103 = *(_DWORD *)&ctx[24];
        if ( *(_DWORD *)&ctx[28] )
        {
          *(_DWORD *)ctx = hs->c;
          *(_DWORD *)&ctx[4] = go_itab__ptr_crypto_tls_clientKeyExchangeMsg_comma_crypto_tls_handshakeMessage;
          *(_DWORD *)&ctx[8] = *(_DWORD *)&ctx[28];
          *(_DWORD *)&ctx[12] = go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
          *(_DWORD *)&ctx[16] = p_finishedHash;
          *(retval_211568 *)&ctx[20] = crypto_tls__ptr_Conn_writeHandshakeRecord(
                                         *(crypto_tls_Conn_0 **)ctx,
                                         *(crypto_tls_handshakeMessage_0 *)&ctx[4],
                                         *(crypto_tls_transcriptHash_0 *)&ctx[12]);
          if ( *(_DWORD *)&ctx[24] )
          {
            return *(error_0 *)&ctx[24];
          }

          v39 = v113.array;
          v40 = v102;
          v41 = v103;
        }

        serverHello = hs->serverHello;
        if ( serverHello->extendedMasterSecret )
        {
          c->extMasterSecret = 1;
          v43 = ((int (*)(void))loc_8F06C)();
          ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F06C)(v43, v125, ctx);
          *(_slice_uint8 *)&ctx[52] = crypto_tls_finishedHash_Sum(*(crypto_tls_finishedHash_0 *)ctx);
          suite = hs->suite;
          v45 = *(uint8 ***)&ctx[60];
          *(_WORD *)ctx = c->vers;
          *(_DWORD *)&ctx[8] = v113.array;
          *(_DWORD *)&ctx[12] = v102;
          *(_DWORD *)&ctx[16] = v103;
          *(_DWORD *)&ctx[20] = *(_DWORD *)&ctx[52];
          *(_DWORD *)&ctx[24] = *(_DWORD *)&ctx[56];
          *(_DWORD *)&ctx[28] = *(_DWORD *)&ctx[60];
          *(_slice_uint8 *)&ctx[32] = crypto_tls_extMasterFromPreMasterSecret(
                                        *(uint16 *)ctx,
                                        suite,
                                        *(_slice_uint8 *)&ctx[8],
                                        *(_slice_uint8 *)&ctx[20]);
          v46 = *(_DWORD *)&ctx[40];
          v47 = *(uint8 **)&ctx[32];
          v48 = hs;
          hs->masterSecret.len = *(_DWORD *)&ctx[36];
          hs->masterSecret.cap = v46;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v45 = v47;
            v45[1] = hs->masterSecret.array;
          }

          hs->masterSecret.array = v47;
        }
        else
        {
          v49 = hs->suite;
          v50 = hs->hello;
          v51 = v50->random.array;
          v52 = v50->random.len;
          v53 = (_DWORD *)v50->random.cap;
          v54 = serverHello->random.array;
          v55 = serverHello->random.len;
          v56 = serverHello->random.cap;
          *(_WORD *)ctx = c->vers;
          *(_DWORD *)&ctx[8] = v39;
          *(_DWORD *)&ctx[12] = v40;
          *(_DWORD *)&ctx[16] = v41;
          *(_DWORD *)&ctx[20] = v51;
          *(_DWORD *)&ctx[24] = v52;
          *(_DWORD *)&ctx[28] = v53;
          *(_DWORD *)&ctx[32] = v54;
          *(_DWORD *)&ctx[36] = v55;
          *(_DWORD *)&ctx[40] = v56;
          *(_slice_uint8 *)&ctx[44] = crypto_tls_masterFromPreMasterSecret(
                                        *(uint16 *)ctx,
                                        v49,
                                        *(_slice_uint8 *)&ctx[8],
                                        *(_slice_uint8 *)&ctx[20],
                                        *(_slice_uint8 *)&ctx[32]);
          v57 = *(_DWORD *)&ctx[52];
          v58 = *(uint8 **)&ctx[44];
          v59 = hs;
          hs->masterSecret.len = *(_DWORD *)&ctx[48];
          hs->masterSecret.cap = v57;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v53 = v58;
            v53[1] = v59->masterSecret.array;
          }

          v59->masterSecret.array = v58;
          v48 = v59;
        }

        v60 = v48->hello;
        v61 = v60->random.array;
        v62 = v60->random.len;
        v63 = v60->random.cap;
        v64 = v48->masterSecret.array;
        v65 = v48->masterSecret.len;
        v66 = (_DWORD *)v48->masterSecret.cap;
        *(_DWORD *)ctx = c->config;
        *(_DWORD *)&ctx[4] = "CLIENT_RANDOM";
        *(_DWORD *)&ctx[8] = 13;
        *(_DWORD *)&ctx[12] = v61;
        *(_DWORD *)&ctx[16] = v62;
        *(_DWORD *)&ctx[20] = v63;
        *(_DWORD *)&ctx[24] = v64;
        *(_DWORD *)&ctx[28] = v65;
        *(_DWORD *)&ctx[32] = v66;
        *(error_0 *)&ctx[36] = crypto_tls__ptr_Config_writeKeyLog(
                                 *(crypto_tls_Config_0 **)ctx,
                                 *(string *)&ctx[4],
                                 *(_slice_uint8 *)&ctx[12],
                                 *(_slice_uint8 *)&ctx[24]);
        if ( *(_DWORD *)&ctx[36] )
        {
          v107 = *(_DWORD *)&ctx[36];
          v116 = *(_DWORD *)&ctx[40];
          *(error_0 *)&ctx[8] = crypto_tls__ptr_Conn_sendAlert(c, 80u);
          *(_DWORD *)&ctx[4] = (*(int (__gostk **)(int))(v107 + 12))(v116);
          v92 = *(string *)&ctx[4];
          *(_DWORD *)&ctx[4] = "tls: failed to write to key log: ";
          *(_DWORD *)&ctx[8] = 33;
          *(string *)&ctx[20] = runtime_concatstring2(nullptr, *(string *)&ctx[4], v92);
          v98 = *(_DWORD *)&ctx[24];
          v110 = *(_DWORD *)&ctx[20];
          *(_DWORD *)&ctx[4] = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          v93 = *(_DWORD **)&ctx[4];
          *(_DWORD *)(*(_DWORD *)&ctx[4] + 4) = v98;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v94 = v110;
            *v66 = v110;
          }
          else
          {
            v94 = v110;
          }

          *v93 = v94;
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = v93;
        }
        else
        {
          if ( chainToSend && chainToSend->Certificate.len )
          {
            *(_DWORD *)&ctx[4] = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_certificateVerifyMsg);
            certVerify = *(crypto_tls_certificateVerifyMsg **)&ctx[4];
            *(_DWORD *)(*(_DWORD *)&ctx[4] + 4) = 0;
            v67 = chainToSend;
            type = chainToSend->PrivateKey._type;
            v69 = chainToSend->PrivateKey.data;
            v114 = v69;
            if ( type )
            {
              *(_DWORD *)&ctx[8] = runtime_typeAssert(&crypto_tls__typeAssert_53, type);
              type = *(internal_abi_Type **)&ctx[8];
              v67 = chainToSend;
              v69 = v114;
            }

            if ( !type )
            {
              *(error_0 *)&ctx[8] = crypto_tls__ptr_Conn_sendAlert(c, 80u);
              v126 = nullptr;
              v127 = nullptr;
              v88 = chainToSend->PrivateKey.data;
              v126 = chainToSend->PrivateKey._type;
              v127 = v88;
              *(_DWORD *)ctx = "tls: client certificate private key of type %T does not implement crypto.Signer";
              *(_DWORD *)&ctx[4] = 79;
              *(_DWORD *)&ctx[8] = &v126;
              *(_DWORD *)&ctx[12] = 1;
              *(_DWORD *)&ctx[16] = 1;
              return fmt_Errorf(*(string *)ctx, *(_slice_interface__0 *)&ctx[8]);
            }

            v123 = type;
            v70 = c->vers;
            if ( v70 < 771u )
            {
              *(_DWORD *)&ctx[4] = (*(int (__gostk **)(void *))&type->TFlag)(v69);
              *(retval_208D78 *)&ctx[8] = crypto_tls_legacyTypeAndHashFromPublicKey(*(crypto_PublicKey_0 *)&ctx[4]);
              if ( *(_DWORD *)&ctx[16] )
              {
                err.tab = *(internal_abi_ITab **)&ctx[16];
                v117 = *(void **)&ctx[20];
                *(error_0 *)&ctx[8] = crypto_tls__ptr_Conn_sendAlert(c, 47u);
                result.tab = err.tab;
                result.data = v117;
                return result;
              }

              v73 = ctx[8];
              v74 = *(_DWORD *)&ctx[12];
            }
            else
            {
              v71 = certReq->supportedSignatureAlgorithms.len;
              v72 = certReq->supportedSignatureAlgorithms.cap;
              *(_DWORD *)&ctx[8] = certReq->supportedSignatureAlgorithms.array;
              *(_DWORD *)&ctx[12] = v71;
              *(_DWORD *)&ctx[16] = v72;
              *(retval_209468 *)&ctx[20] = crypto_tls_selectSignatureScheme(
                                             v70,
                                             v67,
                                             *(_slice_crypto_tls_SignatureScheme *)&ctx[8]);
              if ( *(_DWORD *)&ctx[24] )
              {
                v106 = *(internal_abi_ITab **)&ctx[24];
                v115 = *(void **)&ctx[28];
                *(error_0 *)&ctx[8] = crypto_tls__ptr_Conn_sendAlert(c, 47u);
                result.tab = v106;
                result.data = v115;
                return result;
              }

              signatureAlgorithm = *(_WORD *)&ctx[20];
              *(retval_208A94 *)&ctx[4] = crypto_tls_typeAndHashFromSignatureScheme(*(unsigned __int16 *)&ctx[20]);
              if ( *(_DWORD *)&ctx[12] )
              {
                return crypto_tls__ptr_Conn_sendAlert(c, 80u);
              }

              v73 = ctx[4];
              v74 = *(_DWORD *)&ctx[8];
              v75 = certVerify;
              certVerify->hasSignatureAlgorithm = 1;
              v75->signatureAlgorithm = signatureAlgorithm;
            }

            sigType = v73;
            sigHash = v74;
            v76 = ((int (*)(void))loc_8F06C)();
            ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F06C)(v76, v125, ctx);
            *(_slice_uint8 *)&ctx[60] = crypto_tls_finishedHash_hashForClientCertificate(
                                          *(crypto_tls_finishedHash_0 *)ctx,
                                          sigType,
                                          v77);
            err.data = (void *)sigType;
            signed_array = *(uint8 **)&ctx[60];
            v99 = *(_DWORD *)&ctx[64];
            v100 = *(_DWORD *)&ctx[68];
            *(_DWORD *)&ctx[4] = runtime_convT32(sigHash);
            v78 = *(_DWORD *)&ctx[4];
            if ( err.data == (void *)226 )
            {
              *(_DWORD *)&ctx[4] = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_rsa_PSSOptions);
              v78 = *(_DWORD *)&ctx[4];
              **(_DWORD **)&ctx[4] = -1;
              *(_DWORD *)(v78 + 4) = sigHash;
              v79 = "X_-";
            }
            else
            {
              v79 = "X_-";
            }

            v80 = c->config;
            tab = v80->Rand.tab;
            if ( v80->Rand.tab )
            {
              v82 = v80->Rand.data;
            }
            else
            {
              tab = crypto_rand_Reader.tab;
              v82 = crypto_rand_Reader.data;
            }

            *(_DWORD *)&ctx[32] = ((int (__gostk *)(void *, internal_abi_ITab *, void *, uint8 *, int, int, const char *, int))v123->Equal)(
                                    v114,
                                    tab,
                                    v82,
                                    signed_array,
                                    v99,
                                    v100,
                                    v79,
                                    v78);
            v83 = *(_DWORD *)&ctx[40];
            v84 = *(uint8 **)&ctx[32];
            v85 = *(internal_abi_ITab **)&ctx[44];
            v86 = *(void **)&ctx[48];
            v87 = certVerify;
            certVerify->signature.len = *(_DWORD *)&ctx[36];
            v87->signature.cap = v83;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v66 = v84;
              v66[1] = v87->signature.array;
            }

            v87->signature.array = v84;
            if ( v85 )
            {
              err.tab = v85;
              v117 = v86;
              *(error_0 *)&ctx[8] = crypto_tls__ptr_Conn_sendAlert(c, 80u);
              result.tab = err.tab;
              result.data = v117;
              return result;
            }

            *(_DWORD *)ctx = hs->c;
            *(_DWORD *)&ctx[4] = go_itab__ptr_crypto_tls_certificateVerifyMsg_comma_crypto_tls_handshakeMessage;
            *(_DWORD *)&ctx[8] = v87;
            *(_DWORD *)&ctx[12] = go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
            *(_DWORD *)&ctx[16] = p_finishedHash;
            *(retval_211568 *)&ctx[20] = crypto_tls__ptr_Conn_writeHandshakeRecord(
                                           *(crypto_tls_Conn_0 **)ctx,
                                           *(crypto_tls_handshakeMessage_0 *)&ctx[4],
                                           *(crypto_tls_transcriptHash_0 *)&ctx[12]);
            if ( *(_DWORD *)&ctx[24] )
            {
              return *(error_0 *)&ctx[24];
            }
          }

          v89 = hs;
          hs->finishedHash.buffer.len = 0;
          hs->finishedHash.buffer.cap = 0;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v90 = hs->finishedHash.buffer.array;
            runtime_gcWriteBarrier1();
            *v66 = v91;
          }

          v89->finishedHash.buffer.array = nullptr;
          return 0;
        }
      }
    }
  }
  else
  {
    crypto_tls__ptr_Conn_sendAlert(c, 10u);
    v128 = keyAgreement_tab;
    v129 = v123;
    v130 = &RTYPE__ptr_crypto_tls_certificateMsg;
    v131 = certMsg;
    *(_DWORD *)ctx = "tls: received unexpected handshake message of type %T when waiting for %T";
    *(_DWORD *)&ctx[4] = 73;
    *(_DWORD *)&ctx[8] = &v128;
    *(_DWORD *)&ctx[12] = 2;
    *(_DWORD *)&ctx[16] = 2;
    return fmt_Errorf(*(string *)ctx, *(_slice_interface__0 *)&ctx[8]);
  }

  return result;
}
