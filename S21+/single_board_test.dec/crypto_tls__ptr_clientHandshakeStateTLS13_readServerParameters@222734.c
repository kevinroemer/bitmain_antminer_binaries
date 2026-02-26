// crypto/tls.(*clientHandshakeStateTLS13).readServerParameters
error_0 __gostk crypto_tls__ptr_clientHandshakeStateTLS13_readServerParameters(
        crypto_tls_clientHandshakeStateTLS13 *hs)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r1
  crypto_tls_Conn_0 *v4; // r2
  void *data; // r3
  int v6; // r4
  crypto_tls_Conn_0 *v7; // r3
  int tab_low; // r11
  crypto_tls_clientHandshakeStateTLS13 *v9; // r5
  crypto_tls_clientHelloMsg *hello; // r6
  int v11; // r7
  _DWORD *len; // r8
  string *array; // r0
  int i; // r2
  errors_errorString *p_errors_errorString; // r1
  internal_abi_Type **v16; // r0
  uint8 *v17; // r7
  int v18; // r6
  int v19; // r7
  int v20; // r8
  int v21; // r3
  crypto_tls_QUICEvent **v22; // r6
  unsigned int v23; // r7
  unsigned int v24; // r8
  crypto_tls_QUICEvent *v25; // r9
  crypto_tls_QUICEvent *v26; // r1
  unsigned int v27; // r2
  crypto_tls_QUICEvent **v28; // r3
  int v29; // r6
  crypto_tls_QUICEvent **quic; // r0
  unsigned int v31; // r6
  unsigned int v32; // r7
  crypto_tls_QUICEvent *v33; // r8
  crypto_tls_QUICEvent *v34; // r1
  unsigned int v35; // r2
  crypto_tls_QUICEncryptionLevel *v36; // r3
  int v37; // r6
  crypto_tls_SessionState_0 *session; // r0
  crypto_tls_echContext_0 *echContext; // r0
  internal_abi_TypeAssert *s; // [sp+4h] [bp-84h]
  string sa; // [sp+4h] [bp-84h]
  internal_abi_TypeAssert *sb; // [sp+4h] [bp-84h]
  errors_errorString *transcript; // [sp+8h] [bp-80h]
  errors_errorString *transcripta; // [sp+8h] [bp-80h]
  _DWORD *transcriptb; // [sp+8h] [bp-80h]
  uint8 *transcriptc; // [sp+8h] [bp-80h]
  _DWORD *transcriptd; // [sp+8h] [bp-80h]
  _DWORD *transcripte; // [sp+8h] [bp-80h]
  _DWORD *transcriptf; // [sp+8h] [bp-80h]
  _DWORD *transcriptg; // [sp+8h] [bp-80h]
  _DWORD *transcripth; // [sp+8h] [bp-80h]
  _slice_interface__0 transcript_4; // [sp+Ch] [bp-7Ch]
  _BYTE num[20]; // [sp+10h] [bp-78h]
  internal_abi_ITab *v54; // [sp+28h] [bp-60h]
  int v55; // [sp+2Ch] [bp-5Ch]
  _DWORD *msg_4; // [sp+34h] [bp-54h]
  int v57; // [sp+38h] [bp-50h]
  errors_errorString *v58; // [sp+3Ch] [bp-4Ch]
  int v59; // [sp+40h] [bp-48h]
  string *v60; // [sp+48h] [bp-40h]
  crypto_tls_Conn_0 *c; // [sp+4Ch] [bp-3Ch]
  _DWORD src[7]; // [sp+50h] [bp-38h] BYREF
  _DWORD v63[4]; // [sp+6Ch] [bp-1Ch] BYREF
  char *v64; // [sp+7Ch] [bp-Ch]
  crypto_tls_quicState_0 *v65; // [sp+80h] [bp-8h]
  void *v66; // [sp+84h] [bp-4h]
  error_0 result; // [sp+90h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  tab = hs->transcript.tab;
  v4 = hs->c;
  c = hs->c;
  data = hs->transcript.data;
  if ( tab )
  {
    v66 = hs->transcript.data;
    tab = runtime_typeAssert(&crypto_tls__typeAssert_62, tab->Type);
    v4 = c;
    data = v66;
  }

  *(retval_211910 *)num = crypto_tls__ptr_Conn_readHandshake(
                            v4,
                            (crypto_tls_transcriptHash_0)__PAIR64__((unsigned int)data, (unsigned int)tab));
  if ( *(_DWORD *)&num[8] )
  {
    return *(error_0 *)&num[8];
  }

  v6 = *(_DWORD *)&num[4];
  if ( *(RTYPE **)num != &RTYPE__ptr_crypto_tls_encryptedExtensionsMsg )
  {
    v66 = *(void **)&num[4];
    crypto_tls__ptr_Conn_sendAlert(c, 10u);
    v63[0] = *(_DWORD *)num;
    v63[1] = *(_DWORD *)&num[4];
    v63[2] = &RTYPE__ptr_crypto_tls_encryptedExtensionsMsg;
    v63[3] = 0;
    sa.str = (uint8 *)"tls: received unexpected handshake message of type %T when waiting for %T";
    sa.len = 73;
    transcript_4.array = (interface__0 *)v63;
    *(_QWORD *)&transcript_4.len = 8589934594LL;
    return fmt_Errorf(sa, transcript_4);
  }

  v7 = c;
  tab_low = SLOBYTE(c->conn.tab);
  v9 = hs;
  hello = hs->hello;
  v11 = *(_DWORD *)(*(_DWORD *)&num[4] + 4);
  len = (_DWORD *)hello->alpnProtocols.len;
  if ( v11 )
  {
    if ( len )
    {
      msg_4 = (_DWORD *)hello->alpnProtocols.len;
      v55 = *(_DWORD *)(*(_DWORD *)&num[4] + 4);
      array = hello->alpnProtocols.array;
      v60 = array;
      v59 = **(_DWORD **)&num[4];
      for ( i = 0; i < (int)len; ++i )
      {
        if ( array[i].len == v11 )
        {
          v57 = i;
          s = (internal_abi_TypeAssert *)array[i].str;
          runtime_memequal();
          if ( num[0] )
          {
            v7 = c;
            v9 = hs;
            v16 = nullptr;
            p_errors_errorString = nullptr;
            goto LABEL_x2938;
          }

          array = v60;
          i = v57;
          v11 = v55;
          len = msg_4;
        }
      }

      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 47;
      p_errors_errorString->s.str = (uint8 *)"tls: server selected unadvertised ALPN protocol";
      v7 = c;
      v9 = hs;
      v16 = go_itab__ptr_errors_errorString_comma_error;
    }
    else
    {
      transcript = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      transcript->s.len = 49;
      transcript->s.str = (uint8 *)"tls: server advertised unrequested ALPN extension";
      v7 = c;
      v9 = hs;
      p_errors_errorString = transcript;
      v16 = go_itab__ptr_errors_errorString_comma_error;
    }
  }

  else if ( c->quic && len )
  {
    transcripta = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    transcripta->s.len = 43;
    transcripta->s.str = (uint8 *)"tls: server did not select an ALPN protocol";
    v7 = c;
    v9 = hs;
    p_errors_errorString = transcripta;
    v16 = go_itab__ptr_errors_errorString_comma_error;
  }
  else
  {
    v16 = nullptr;
    p_errors_errorString = nullptr;
  }

LABEL_x2938:
  if ( v16 )
  {
    v58 = p_errors_errorString;
    v54 = (internal_abi_ITab *)v16;
    crypto_tls__ptr_Conn_sendAlert(v7, 120u);
    result.tab = v54;
    result.data = v58;
    return result;
  }

  v17 = **(uint8 ***)&num[4];
  v7->clientProtocol.len = *(_DWORD *)(*(_DWORD *)&num[4] + 4);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *len = v17;
    len[1] = v7->clientProtocol.str;
  }

  v7->clientProtocol.str = v17;
  if ( v7->quic )
  {
    v18 = *(_DWORD *)(*(_DWORD *)&num[4] + 8);
    if ( !v18 )
    {
      crypto_tls__ptr_Conn_sendAlert(v7, 109u);
      transcriptb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      transcriptb[1] = 62;
      *transcriptb = "tls: server did not send a quic_transport_parameters extension";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = transcriptb;
      return result;
    }

    v19 = *(_DWORD *)(*(_DWORD *)&num[4] + 12);
    v20 = *(_DWORD *)(*(_DWORD *)&num[4] + 16);
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB4)(0, src);
    src[0] = 4;
    src[2] = v18;
    src[3] = v19;
    src[4] = v20;
    v22 = *(crypto_tls_QUICEvent ***)(v21 + 16);
    v23 = (unsigned int)v22[2];
    v24 = (unsigned int)&v22[1]->Kind + 1;
    v25 = *v22;
    if ( v23 < v24 )
    {
      v65 = *(crypto_tls_quicState_0 **)(v21 + 16);
      *(runtime_slice *)&num[8] = runtime_growslice(v25, v24, v23, 1, (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
      v26 = *(crypto_tls_QUICEvent **)&num[8];
      v27 = *(_DWORD *)&num[12];
      v28 = (crypto_tls_QUICEvent **)v65;
      v65->events.cap = *(_DWORD *)&num[16];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v24 = v26;
        *(_DWORD *)(v24 + 4) = *v28;
      }

      *v28 = v26;
      v9 = hs;
      v22 = v28;
      v24 = v27;
      v25 = v26;
    }

    v22[1] = (crypto_tls_QUICEvent *)v24;
    v29 = 28 * v24 - 28;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v64 = (char *)v25 + v29;
      runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, (char *)v25 + v29, src);
      v9 = hs;
    }

    ((void (__gostk *)(internal_abi_TypeAssert *))loc_8F09C)(s);
  }

  else if ( *(_DWORD *)(*(_DWORD *)&num[4] + 8) )
  {
    crypto_tls__ptr_Conn_sendAlert(v7, 110u);
    transcripth = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    transcripth[1] = 66;
    *transcripth = "tls: server sent an unexpected quic_transport_parameters extension";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = transcripth;
    return result;
  }

  if ( v9->hello->earlyData )
  {
    goto LABEL_65;
  }

  if ( *(_BYTE *)(v6 + 20) )
  {
    crypto_tls__ptr_Conn_sendAlert(v7, 110u);
    transcriptg = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    transcriptg[1] = 51;
    *transcriptg = "tls: server sent an unexpected early_data extension";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = transcriptg;
    return result;
  }

  v9->hello->earlyData;
  if ( v9->hello->earlyData )
  {
LABEL_65:
    if ( !*(_BYTE *)(v6 + 20) )
    {
      quic = (crypto_tls_QUICEvent **)v7->quic;
      v31 = (unsigned int)quic[2];
      v32 = (unsigned int)&quic[1]->Kind + 1;
      v33 = *quic;
      if ( v31 < v32 )
      {
        v65 = v7->quic;
        *(runtime_slice *)&num[8] = runtime_growslice(
                                      v33,
                                      v32,
                                      v31,
                                      1,
                                      (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
        v34 = *(crypto_tls_QUICEvent **)&num[8];
        v35 = *(_DWORD *)&num[12];
        v36 = (crypto_tls_QUICEncryptionLevel *)v65;
        v65->events.cap = *(_DWORD *)&num[16];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v33->Kind = (crypto_tls_QUICEventKind)v34;
          v33->Level = *v36;
        }

        *v36 = (crypto_tls_QUICEncryptionLevel)v34;
        quic = (crypto_tls_QUICEvent **)v36;
        v9 = hs;
        v32 = v35;
        v33 = v34;
      }

      quic[1] = (crypto_tls_QUICEvent *)v32;
      v37 = 28 * v32 - 28;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v64 = (char *)v33 + v37;
        runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, (char *)v33 + v37, &unk_377AEC);
        v9 = hs;
      }

      ((void (*)(void))loc_8F09C)();
    }
  }

  if ( *(_BYTE *)(v6 + 20) )
  {
    session = v9->session;
    if ( session->cipherSuite != v7->cipherSuite )
    {
      crypto_tls__ptr_Conn_sendAlert(v7, 40u);
      transcripte = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      transcripte[1] = 54;
      *transcripte = "tls: server accepted 0-RTT with the wrong cipher suite";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = transcripte;
      return result;
    }

    if ( v7->clientProtocol.len == session->alpnProtocol.len )
    {
      sb = (internal_abi_TypeAssert *)session->alpnProtocol.str;
      transcriptc = v7->clientProtocol.str;
      runtime_memequal();
      if ( num[0] )
      {
        v7 = c;
        v9 = hs;
        goto LABEL_x2CEC;
      }

      v7 = c;
    }

    crypto_tls__ptr_Conn_sendAlert(v7, 40u);
    transcriptd = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    transcriptd[1] = 46;
    *transcriptd = "tls: server accepted 0-RTT with the wrong ALPN";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = transcriptd;
    return result;
  }

LABEL_x2CEC:
  echContext = v9->echContext;
  if ( !echContext || echContext->echRejected || !*(_DWORD *)(v6 + 24) )
  {
    return 0;
  }

  crypto_tls__ptr_Conn_sendAlert(v7, 110u);
  transcriptf = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  transcriptf[1] = 54;
  *transcriptf = "tls: server sent ECH retry configs after accepting ECH";
  result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  result.data = transcriptf;
  return result;
}
