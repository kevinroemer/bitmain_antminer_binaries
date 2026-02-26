// crypto/tls.(*clientHandshakeState).processServerHello
retval_21CCD0 __gostk crypto_tls__ptr_clientHandshakeState_processServerHello(crypto_tls_clientHandshakeState_0 *hs)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_clientHandshakeState_0 *v4; // r0
  crypto_tls_serverHelloMsg *serverHello; // r2
  crypto_tls_Conn_0 *v6; // r3
  bool v7; // r2
  char *v8; // r1
  crypto_tls_serverHelloMsg *v9; // r1
  crypto_tls_serverHelloMsg *v10; // r1
  _DWORD *len; // r4
  crypto_tls_clientHelloMsg *hello; // r5
  signed __int32 v13; // r6
  string *v14; // r5
  signed __int32 i; // r7
  internal_abi_Type **v16; // r1
  errors_errorString *v17; // r4
  crypto_tls_serverHelloMsg *v18; // r1
  __int32 v19; // r4
  uint8 *v20; // r1
  crypto_tls_serverHelloMsg *v21; // r1
  signed __int32 v22; // r4
  signed __int32 cap; // r5
  _slice_uint8 *v24; // r1
  crypto_tls_clientHelloMsg *v25; // r1
  crypto_tls_serverHelloMsg *v26; // r5
  int v27; // r1
  crypto_tls_SessionState_0 *session; // r1
  signed __int32 v29; // r4
  signed __int32 v30; // r5
  uint8 *v31; // r1
  crypto_tls_SessionState_0 *v32; // r1
  int v33; // r4
  int v34; // r5
  crypto_x509_Certificate_0 **v35; // r1
  int v36; // r5
  crypto_tls_activeCert_0 **v37; // r1
  crypto_tls_SessionState_0 *v38; // r1
  int v39; // r4
  int v40; // r5
  _slice__ptr_crypto_x509_Certificate_0 *v41; // r1
  crypto_tls_SessionState_0 *v42; // r1
  signed __int32 v43; // r4
  signed __int32 v44; // r5
  uint8 *v45; // r1
  crypto_tls_SessionState_0 *v46; // r0
  signed __int32 v47; // r1
  signed __int32 v48; // r4
  _slice_uint8 *v49; // r0
  uint8 *v50; // r9
  crypto_tls_clientHandshakeState_0 *array; // [sp+4h] [bp-48h]
  crypto_tls_clientHandshakeState_0 *v52; // [sp+4h] [bp-48h]
  error_0 v53; // [sp+8h] [bp-44h]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-44h]
  errors_errorString *v55; // [sp+8h] [bp-44h]
  errors_errorString *v56; // [sp+8h] [bp-44h]
  errors_errorString *v57; // [sp+8h] [bp-44h]
  errors_errorString *v58; // [sp+8h] [bp-44h]
  errors_errorString *v59; // [sp+8h] [bp-44h]
  errors_errorString *v60; // [sp+8h] [bp-44h]
  unsigned __int8 v61; // [sp+10h] [bp-3Ch]
  _BYTE v62[12]; // [sp+14h] [bp-38h] BYREF
  char v63; // [sp+20h] [bp-2Ch] BYREF
  char v64; // [sp+2Bh] [bp-21h] BYREF
  internal_abi_ITab *v65; // [sp+2Ch] [bp-20h]
  _DWORD *v66; // [sp+30h] [bp-1Ch]
  signed __int32 v67; // [sp+34h] [bp-18h]
  int v68; // [sp+38h] [bp-14h]
  errors_errorString *v69; // [sp+3Ch] [bp-10h]
  uint8 *str; // [sp+40h] [bp-Ch]
  string *v71; // [sp+44h] [bp-8h]
  crypto_tls_Conn_0 *c; // [sp+48h] [bp-4h]
  retval_21CCD0 result; // [sp+54h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  c = hs->c;
  v53 = crypto_tls__ptr_clientHandshakeState_pickCipherSuite(hs);
  if ( v53.tab )
  {
    result._r0 = 0;
    result._r1 = v53;
    return result;
  }

  v4 = hs;
  serverHello = hs->serverHello;
  if ( serverHello->compressionMethod )
  {
    crypto_tls__ptr_Conn_sendAlert(c, 10u);
    v57 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v57->s.len = 51;
    v57->s.str = (uint8 *)"tls: server selected unsupported compression format";
    result._r0 = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = v57;
    return result;
  }

  v6 = c;
  if ( c->handshakes || !serverHello->secureRenegotiationSupported )
  {
    v7 = 1;
  }
  else
  {
    v7 = 1;
    c->secureRenegotiation = 1;
    if ( hs->serverHello->secureRenegotiation.len )
    {
      crypto_tls__ptr_Conn_sendAlert(v6, 40u);
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 60;
      p_errors_errorString->s.str = (uint8 *)"tls: initial handshake had non-empty renegotiation extension";
      result._r0 = 0;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = p_errors_errorString;
      return result;
    }
  }

  if ( v6->handshakes > 0 && v6->secureRenegotiation )
  {
    v8 = v62;
    do
    {
      *v8++ = 0;
    }
    while ( (int)v8 <= (int)&v64 );

    if ( v62 != v6->clientFinished )
    {
      runtime_memmove();
      v4 = hs;
      v6 = c;
    }

    if ( &v63 != (char *)v6->serverFinished )
    {
      runtime_memmove();
      v4 = hs;
      v6 = c;
    }

    v9 = v4->serverHello;
    if ( v9->secureRenegotiation.len == 24 )
    {
      array = (crypto_tls_clientHandshakeState_0 *)v9->secureRenegotiation.array;
      runtime_memequal();
      if ( v61 )
      {
        v4 = hs;
        v7 = 1;
        v6 = c;
        goto LABEL_xCEB8;
      }

      v6 = c;
    }

    crypto_tls__ptr_Conn_sendAlert(v6, 40u);
    v55 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v55->s.len = 47;
    v55->s.str = (uint8 *)"tls: incorrect renegotiation extension contents";
    result._r0 = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = v55;
    return result;
  }

LABEL_xCEB8:
  v10 = v4->serverHello;
  len = (_DWORD *)v10->alpnProtocol.len;
  if ( len )
  {
    hello = v4->hello;
    v13 = hello->alpnProtocols.len;
    if ( v13 )
    {
      v66 = (_DWORD *)v10->alpnProtocol.len;
      v67 = v13;
      v14 = hello->alpnProtocols.array;
      v71 = v14;
      str = v10->alpnProtocol.str;
      for ( i = 0; i < v13; ++i )
      {
        v1 = (_DWORD *)v14[i].len;
        v50 = v14[i].str;
        if ( v1 == len )
        {
          v68 = i;
          runtime_memequal();
          if ( v61 )
          {
            v4 = hs;
            v7 = 1;
            v6 = c;
            v16 = nullptr;
            v17 = nullptr;
            goto LABEL_xCFA4;
          }

          len = v66;
          v14 = v71;
          v13 = v67;
          i = v68;
        }
      }

      v17 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v17->s.len = 47;
      v17->s.str = (uint8 *)"tls: server selected unadvertised ALPN protocol";
      v4 = hs;
      v7 = 1;
      v6 = c;
      v16 = go_itab__ptr_errors_errorString_comma_error;
    }
    else
    {
      v56 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v56->s.len = 49;
      v56->s.str = (uint8 *)"tls: server advertised unrequested ALPN extension";
      v7 = 1;
      v6 = c;
      v16 = go_itab__ptr_errors_errorString_comma_error;
      v17 = v56;
      v4 = hs;
    }
  }
  else
  {
    v16 = nullptr;
    v17 = nullptr;
  }

LABEL_xCFA4:
  if ( v16 )
  {
    v69 = v17;
    v65 = (internal_abi_ITab *)v16;
    crypto_tls__ptr_Conn_sendAlert(v6, 110u);
    result._r0 = 0;
    result._r1.tab = v65;
    result._r1.data = v69;
  }
  else
  {
    v18 = v4->serverHello;
    v19 = v18->alpnProtocol.len;
    v20 = v18->alpnProtocol.str;
    v6->clientProtocol.len = v19;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v20;
      v1[1] = v6->clientProtocol.str;
    }

    v6->clientProtocol.str = v20;
    v21 = v4->serverHello;
    v22 = v21->scts.len;
    cap = v21->scts.cap;
    v24 = v21->scts.array;
    v6->scts.len = v22;
    v6->scts.cap = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v24;
      v1[1] = v6->scts.array;
    }

    v6->scts.array = v24;
    if ( v4->session )
    {
      v25 = v4->hello;
      if ( v25->sessionId.array )
      {
        v26 = v4->serverHello;
        if ( v26->sessionId.len == v25->sessionId.len )
        {
          v52 = (crypto_tls_clientHandshakeState_0 *)v26->sessionId.array;
          runtime_memequal();
          v7 = 1;
          v6 = c;
          v27 = v61;
          v4 = hs;
        }
        else
        {
          v27 = 0;
        }
      }
      else
      {
        v27 = 0;
      }
    }
    else
    {
      v27 = 0;
    }

    if ( v27 )
    {
      session = v4->session;
      if ( v6->vers == session->version )
      {
        if ( session->cipherSuite == v4->suite->id )
        {
          if ( session->extMasterSecret != v4->serverHello->extendedMasterSecret )
          {
            crypto_tls__ptr_Conn_sendAlert(v6, 40u);
            v58 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            v58->s.len = 60;
            v58->s.str = (uint8 *)"tls: server resumed a session with a different EMS extension";
            result._r0 = 0;
            result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            result._r1.data = v58;
          }
          else
          {
            v29 = session->secret.len;
            v30 = session->secret.cap;
            v31 = session->secret.array;
            v4->masterSecret.len = v29;
            v4->masterSecret.cap = v30;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v1 = v31;
              v1[1] = v4->masterSecret.array;
            }

            v4->masterSecret.array = v31;
            v6->extMasterSecret = v4->session->extMasterSecret;
            v32 = v4->session;
            v33 = v32->peerCertificates.len;
            v34 = v32->peerCertificates.cap;
            v35 = v32->peerCertificates.array;
            v6->peerCertificates.len = v33;
            v6->peerCertificates.cap = v34;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v1 = v35;
              v1[1] = v6->peerCertificates.array;
            }

            v6->peerCertificates.array = v35;
            v36 = v4->c->activeCertHandles.cap;
            v37 = v4->c->activeCertHandles.array;
            v6->activeCertHandles.len = v4->c->activeCertHandles.len;
            v6->activeCertHandles.cap = v36;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v1 = v37;
              v1[1] = v6->activeCertHandles.array;
            }

            v6->activeCertHandles.array = v37;
            v38 = v4->session;
            v39 = v38->verifiedChains.len;
            v40 = v38->verifiedChains.cap;
            v41 = v38->verifiedChains.array;
            v6->verifiedChains.len = v39;
            v6->verifiedChains.cap = v40;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v1 = v41;
              v1[1] = v6->verifiedChains.array;
            }

            v6->verifiedChains.array = v41;
            v42 = v4->session;
            v43 = v42->ocspResponse.len;
            v44 = v42->ocspResponse.cap;
            v45 = v42->ocspResponse.array;
            v6->ocspResponse.len = v43;
            v6->ocspResponse.cap = v44;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v1 = v45;
              v1[1] = v6->ocspResponse.array;
            }

            v6->ocspResponse.array = v45;
            if ( !v6->scts.len )
            {
              v46 = v4->session;
              v47 = v46->scts.len;
              if ( v47 )
              {
                v48 = v46->scts.cap;
                v49 = v46->scts.array;
                v6->scts.len = v47;
                v6->scts.cap = v48;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v1 = v49;
                  v1[1] = v6->scts.array;
                }

                v6->scts.array = v49;
              }
            }

            result._r0 = v7;
            result._r1.tab = nullptr;
            result._r1.data = nullptr;
          }
        }
        else
        {
          crypto_tls__ptr_Conn_sendAlert(v6, 40u);
          v59 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          v59->s.len = 59;
          v59->s.str = (uint8 *)"tls: server resumed a session with a different cipher suite";
          result._r0 = 0;
          result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result._r1.data = v59;
        }
      }
      else
      {
        crypto_tls__ptr_Conn_sendAlert(v6, 40u);
        v60 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v60->s.len = 54;
        v60->s.str = (uint8 *)"tls: server resumed a session with a different version";
        result._r0 = 0;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = v60;
      }
    }
    else
    {
      result._r0 = 0;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }

  return result;
}
