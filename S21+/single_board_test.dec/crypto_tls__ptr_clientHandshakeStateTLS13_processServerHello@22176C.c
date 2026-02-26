// crypto/tls.(*clientHandshakeStateTLS13).processServerHello
error_0 __gostk crypto_tls__ptr_clientHandshakeStateTLS13_processServerHello(crypto_tls_clientHandshakeStateTLS13 *hs)
{
  crypto_x509_Certificate_0 ***v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_clientHandshakeStateTLS13 *v4; // r1
  crypto_tls_serverHelloMsg *serverHello; // r2
  crypto_tls_Conn_0 *v6; // r4
  crypto_tls_serverHelloMsg *v7; // r0
  crypto_tls_clientHelloMsg *hello; // r0
  crypto_tls_clientHandshakeStateTLS13 *v9; // r0
  crypto_tls_serverHelloMsg *v10; // r1
  signed __int32 len; // r2
  crypto_tls_SessionState_0 *session; // r1
  int cipherSuite; // r1
  int i; // r4
  crypto_tls_cipherSuiteTLS13_0 *v15; // r5
  crypto_tls_Conn_0 *v16; // r2
  crypto_tls_SessionState_0 *v17; // r1
  int v18; // r3
  int cap; // r4
  crypto_x509_Certificate_0 **array; // r1
  crypto_tls_SessionState_0 *v21; // r1
  int v22; // r3
  int v23; // r4
  crypto_tls_activeCert_0 **v24; // r1
  crypto_tls_SessionState_0 *v25; // r1
  int v26; // r3
  int v27; // r4
  _slice__ptr_crypto_x509_Certificate_0 *v28; // r1
  crypto_tls_SessionState_0 *v29; // r1
  signed __int32 v30; // r3
  signed __int32 v31; // r4
  uint8 *v32; // r1
  crypto_tls_SessionState_0 *v33; // r0
  signed __int32 v34; // r1
  signed __int32 v35; // r3
  _slice_uint8 *v36; // r0
  uint8 *s; // [sp+4h] [bp-24h]
  slices_ContainsFunc_go_shape__slice_crypto_tls_keyShare_comma_go_shape_struct__crypto_tls_group_crypto_tls_CurveID_crypto_tls_data__slice_uint8__::_param1 sa; // [sp+4h] [bp-24h]
  _DWORD *s_4; // [sp+8h] [bp-20h]
  _DWORD *s_4a; // [sp+8h] [bp-20h]
  _DWORD *s_4b; // [sp+8h] [bp-20h]
  _DWORD *s_4c; // [sp+8h] [bp-20h]
  _DWORD *s_4d; // [sp+8h] [bp-20h]
  _DWORD *s_4e; // [sp+8h] [bp-20h]
  _DWORD *s_4f; // [sp+8h] [bp-20h]
  char f; // [sp+10h] [bp-18h]
  char v47; // [sp+18h] [bp-10h]
  crypto_tls_Conn_0 *c; // [sp+1Ch] [bp-Ch]
  error_0 result; // [sp+30h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = hs;
  serverHello = hs->serverHello;
  v6 = hs->c;
  c = hs->c;
  if ( serverHello->random.len == crypto_tls_helloRetryRequestRandom.len )
  {
    s = serverHello->random.array;
    runtime_memequal();
    if ( f )
    {
      crypto_tls__ptr_Conn_sendAlert(c, 10u);
      s_4e = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      s_4e[1] = 47;
      *s_4e = "tls: server sent two HelloRetryRequest messages";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = s_4e;
      return result;
    }

    v4 = hs;
    v6 = c;
  }

  v7 = v4->serverHello;
  if ( v7->cookie.len )
  {
    crypto_tls__ptr_Conn_sendAlert(v6, 110u);
    s_4d = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    s_4d[1] = 49;
    *s_4d = "tls: server sent a cookie in a normal ServerHello";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = s_4d;
  }

  else if ( v7->selectedGroup )
  {
    crypto_tls__ptr_Conn_sendAlert(v6, 50u);
    s_4c = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    s_4c[1] = 34;
    *s_4c = "tls: malformed key_share extension";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = s_4c;
  }

  else if ( v7->serverShare.group )
  {
    hello = v4->hello;
    sa.array = (crypto_tls_keyShare *)&slices__dict_ContainsFunc__slice_crypto_tls_keyShare_comma_crypto_tls_keyShare_;
    *(_QWORD *)&sa.len = *(_QWORD *)&hello->keyShares.array;
    slices_ContainsFunc_go_shape__slice_crypto_tls_keyShare_comma_go_shape_struct__crypto_tls_group_crypto_tls_CurveID_crypto_tls_data__slice_uint8__(
      sa,
      (slices_ContainsFunc_go_shape__slice_crypto_tls_keyShare_comma_go_shape_struct__crypto_tls_group_crypto_tls_CurveID_crypto_tls_data__slice_uint8__::_param2)hello->keyShares.cap);
    if ( v47 )
    {
      v9 = hs;
      v10 = hs->serverHello;
      if ( v10->selectedIdentityPresent )
      {
        len = hs->hello->pskIdentities.len;
        if ( v10->selectedIdentity >= len )
        {
          crypto_tls__ptr_Conn_sendAlert(c, 47u);
          s_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          s_4[1] = 35;
          *s_4 = "tls: server selected an invalid PSK";
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = s_4;
        }
        else
        {
          if ( len != 1 )
          {
            return crypto_tls__ptr_Conn_sendAlert(c, 80u);
          }

          session = hs->session;
          if ( !session )
          {
            return crypto_tls__ptr_Conn_sendAlert(c, 80u);
          }

          cipherSuite = session->cipherSuite;
          for ( i = 0; i < crypto_tls_cipherSuitesTLS13.len; ++i )
          {
            v15 = crypto_tls_cipherSuitesTLS13.array[i];
            if ( v15->id == cipherSuite )
            {
              goto LABEL_x1A8C;
            }
          }

          v15 = nullptr;

LABEL_x1A8C:
          if ( v15 )
          {
            if ( hs->suite->hash == v15->hash )
            {
              hs->usingPSK = 1;
              v16 = c;
              c->didResume = 1;
              v17 = hs->session;
              v18 = v17->peerCertificates.len;
              cap = v17->peerCertificates.cap;
              array = v17->peerCertificates.array;
              c->peerCertificates.len = v18;
              c->peerCertificates.cap = cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v1 = array;
                v1[1] = v16->peerCertificates.array;
              }

              v16->peerCertificates.array = array;
              v21 = v9->session;
              v22 = v21->activeCertHandles.len;
              v23 = v21->activeCertHandles.cap;
              v24 = v21->activeCertHandles.array;
              v16->activeCertHandles.len = v22;
              v16->activeCertHandles.cap = v23;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v1 = (crypto_x509_Certificate_0 **)v24;
                v1[1] = (crypto_x509_Certificate_0 **)v16->activeCertHandles.array;
              }

              v16->activeCertHandles.array = v24;
              v25 = v9->session;
              v26 = v25->verifiedChains.len;
              v27 = v25->verifiedChains.cap;
              v28 = v25->verifiedChains.array;
              v16->verifiedChains.len = v26;
              v16->verifiedChains.cap = v27;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v1 = (crypto_x509_Certificate_0 **)v28;
                v1[1] = (crypto_x509_Certificate_0 **)v16->verifiedChains.array;
              }

              v16->verifiedChains.array = v28;
              v29 = v9->session;
              v30 = v29->ocspResponse.len;
              v31 = v29->ocspResponse.cap;
              v32 = v29->ocspResponse.array;
              v16->ocspResponse.len = v30;
              v16->ocspResponse.cap = v31;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v1 = (crypto_x509_Certificate_0 **)v32;
                v1[1] = (crypto_x509_Certificate_0 **)v16->ocspResponse.array;
              }

              v16->ocspResponse.array = v32;
              v33 = v9->session;
              v34 = v33->scts.len;
              v35 = v33->scts.cap;
              v36 = v33->scts.array;
              v16->scts.len = v34;
              v16->scts.cap = v35;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v1 = (crypto_x509_Certificate_0 **)v36;
                v1[1] = (crypto_x509_Certificate_0 **)v16->scts.array;
              }

              v16->scts.array = v36;
              return 0;
            }
            else
            {
              crypto_tls__ptr_Conn_sendAlert(c, 47u);
              s_4f = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
              s_4f[1] = 57;
              *s_4f = "tls: server selected an invalid PSK and cipher suite pair";
              result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
              result.data = s_4f;
            }
          }
          else
          {
            return crypto_tls__ptr_Conn_sendAlert(c, 80u);
          }
        }
      }
      else
      {
        return 0;
      }
    }
    else
    {
      crypto_tls__ptr_Conn_sendAlert(c, 47u);
      s_4a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      s_4a[1] = 38;
      *s_4a = "tls: server selected unsupported group";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = s_4a;
    }
  }
  else
  {
    crypto_tls__ptr_Conn_sendAlert(v6, 47u);
    s_4b = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    s_4b[1] = 36;
    *s_4b = "tls: server did not send a key share";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = s_4b;
  }

  return result;
}
