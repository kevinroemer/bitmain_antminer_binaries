// crypto/tls.(*clientHandshakeStateTLS13).handshake
// local variable allocation has failed, the output may be wrong!
error_0 __gostk crypto_tls__ptr_clientHandshakeStateTLS13_handshake(crypto_tls_clientHandshakeStateTLS13 *hs)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_keySharePrivateKeys_0 *keyShareKeys; // r2
  hash_Hash_0 h; // r0
  crypto_tls_clientHandshakeStateTLS13 *v6; // r2
  crypto_tls_clientHandshakeStateTLS13 *v7; // r0
  crypto_tls_clientHandshakeStateTLS13 *v8; // r0
  crypto_tls_echContext_0 *echContext; // r1
  void *v10; // r3
  crypto_tls_echContext_0 *v11; // r1
  internal_abi_ITab *tab; // r2
  void *v13; // r1
  crypto_tls_serverHelloMsg *serverHello; // r2
  int v15; // r1
  internal_abi_ITab *v16; // r1
  void *v17; // r2
  hash_Hash_0 *v18; // r1
  crypto_tls_serverHelloMsg *v19; // r1
  unsigned int cap; // r2
  crypto_tls_serverHelloMsg *v21; // r1
  unsigned int len; // r2
  int v23; // r2
  unsigned int v24; // r3
  unsigned int v25; // r4
  crypto_tls_serverHelloMsg *v26; // r1
  unsigned int v27; // r2
  int v28; // r1
  int v29; // r3
  unsigned __int8 v30; // r5
  unsigned int v31; // r1
  uint8 *v32; // r1
  signed __int32 v33; // r2
  signed __int32 v34; // r3
  crypto_tls_transcriptHash_0 transcript; // r4
  crypto_tls_clientHandshakeStateTLS13 *v36; // r0
  internal_abi_ITab *v37; // r1
  void *v38; // r2
  crypto_tls_echContext_0 *v39; // r0
  crypto_tls_ECHRejectionError *p_crypto_tls_ECHRejectionError; // r0
  uint8 *v41; // r1
  crypto_tls_clientHelloMsg *innerHello; // r2
  crypto_tls_Conn_0 *v43; // r1
  crypto_tls_Config_0 *config; // r2
  __int32 v45; // r3
  uint8 *str; // r2
  crypto_tls_echContext_0 *v47; // r2
  internal_abi_ITab *v48; // r3
  void *v49; // r2
  crypto_tls_serverHelloMsg *v50; // r3
  signed __int32 v51; // r4
  uint8 *array; // r5
  crypto_tls_serverHelloMsg *v53; // r1
  char v54; // r6
  signed __int32 v55; // r1
  signed __int32 v56; // r1
  _BYTE msg[40]; // [sp+4h] [bp-58h] BYREF
  _slice_uint8 v58; // [sp+2Ch] [bp-30h]
  signed __int32 v59; // [sp+38h] [bp-24h]
  signed __int32 v60; // [sp+3Ch] [bp-20h]
  internal_abi_ITab *confTranscript_tab; // [sp+40h] [bp-1Ch]
  uint8 *v62; // [sp+4Ch] [bp-10h]
  int v63; // [sp+50h] [bp-Ch]
  crypto_tls_Conn_0 *c; // [sp+54h] [bp-8h]
  void *data; // [sp+58h] [bp-4h]
  error_0 result; // [sp+64h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( hs->c->handshakes > 0 )
  {
    crypto_tls__ptr_Conn_sendAlert(hs->c, 70u);
    *(_DWORD *)&msg[4] = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *(_DWORD *)(*(_DWORD *)&msg[4] + 4) = 47;
    **(_DWORD **)&msg[4] = "tls: server selected TLS 1.3 in a renegotiation";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = *(void **)&msg[4];
    return result;
  }

  keyShareKeys = hs->keyShareKeys;
  if ( !keyShareKeys || !keyShareKeys->ecdhe || !hs->hello->keyShares.len )
  {
    return crypto_tls__ptr_Conn_sendAlert(hs->c, 80u);
  }

  c = hs->c;
  *(error_0 *)&msg[4] = crypto_tls__ptr_clientHandshakeStateTLS13_checkServerHelloOrHRR(hs);
  if ( *(_DWORD *)&msg[4] )
  {
    return *(error_0 *)&msg[4];
  }

  h = crypto_Hash_New(hs->suite->hash);
  v6 = hs;
  hs->transcript.tab = h.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = h.data;
    v1[1] = v6->transcript.data;
  }

  v6->transcript.data = h.data;
  if ( h.tab )
  {
    data = h.data;
    h.tab = runtime_typeAssert(&crypto_tls__typeAssert_54, h.tab->Type);
    h.data = data;
    v6 = hs;
  }

  *(_DWORD *)msg = go_itab__ptr_crypto_tls_clientHelloMsg_comma_crypto_tls_handshakeMessage;
  *(_DWORD *)&msg[4] = v6->hello;
  *(error_0 *)&msg[16] = crypto_tls_transcriptMsg(*(crypto_tls_handshakeMessage_0 *)msg, h);
  if ( *(_DWORD *)&msg[16] )
  {
    return *(error_0 *)&msg[16];
  }

  v7 = hs;
  if ( hs->echContext )
  {
    *(hash_Hash_0 *)&msg[4] = crypto_Hash_New(hs->suite->hash);
    v8 = hs;
    echContext = hs->echContext;
    v10 = *(void **)&msg[8];
    echContext->innerTranscript.tab = *(internal_abi_ITab **)&msg[4];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v10;
      v1[1] = echContext->innerTranscript.data;
    }

    echContext->innerTranscript.data = v10;
    v11 = v8->echContext;
    tab = v11->innerTranscript.tab;
    v13 = v11->innerTranscript.data;
    if ( tab )
    {
      data = v13;
      tab = runtime_typeAssert(&crypto_tls__typeAssert_55, tab->Type);
      v8 = hs;
      v13 = data;
    }

    *(_DWORD *)msg = go_itab__ptr_crypto_tls_clientHelloMsg_comma_crypto_tls_handshakeMessage;
    *(_DWORD *)&msg[4] = v8->echContext->innerHello;
    *(error_0 *)&msg[16] = crypto_tls_transcriptMsg(
                             *(crypto_tls_handshakeMessage_0 *)msg,
                             (crypto_tls_transcriptHash_0)__PAIR64__((unsigned int)v13, (unsigned int)tab));
    if ( *(_DWORD *)&msg[16] )
    {
      return *(error_0 *)&msg[16];
    }

    v7 = hs;
  }

  serverHello = v7->serverHello;
  if ( crypto_tls_helloRetryRequestRandom.len == serverHello->random.len )
  {
    *(_DWORD *)msg = serverHello->random.array;
    runtime_memequal();
    v15 = msg[12];
    v7 = hs;
  }
  else
  {
    v15 = 0;
  }

  if ( v15 )
  {
    if ( v7->c->quic )
    {
      v16 = nullptr;
      v17 = nullptr;
    }

    else if ( v7->sentDummyCCS )
    {
      v16 = nullptr;
      v17 = nullptr;
    }
    else
    {
      v7->sentDummyCCS = 1;
      *(error_0 *)&msg[4] = crypto_tls__ptr_Conn_writeChangeCipherRecord(v7->c);
      v17 = *(void **)&msg[8];
      v16 = *(internal_abi_ITab **)&msg[4];
      v7 = hs;
    }

    if ( v16 )
    {
      result.tab = v16;
      result.data = v17;
      return result;
    }

    *(error_0 *)&msg[4] = crypto_tls__ptr_clientHandshakeStateTLS13_processHelloRetryRequest(v7);
    if ( *(_DWORD *)&msg[4] )
    {
      return *(error_0 *)&msg[4];
    }

    v7 = hs;
  }

  v18 = (hash_Hash_0 *)v7->echContext;
  if ( v18 )
  {
    *(hash_Hash_0 *)&msg[12] = crypto_tls_cloneHash(v18[3], v7->suite->hash);
    v19 = hs->serverHello;
    cap = v19->original.cap;
    if ( cap < 30 )
    {
      runtime_panicSliceAcap();
    }

    confTranscript_tab = *(internal_abi_ITab **)&msg[12];
    v63 = *(_DWORD *)&msg[16];
    *(_DWORD *)&msg[16] = (*(int (__gostk **)(_DWORD, uint8 *, int, unsigned int))(*(_DWORD *)&msg[12] + 28))(
                            *(_DWORD *)&msg[16],
                            v19->original.array,
                            30,
                            cap);
    *(_DWORD *)&msg[12] = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 8, 8);
    ((void (__gostk *)(int, _DWORD, int, int, _DWORD))confTranscript_tab[1].Fun[0])(
      v63,
      *(_DWORD *)&msg[12],
      8,
      8,
      *(_DWORD *)&msg[16]);
    v21 = hs->serverHello;
    len = v21->original.len;
    if ( len < 38 )
    {
      v56 = v21->original.len;
      runtime_panicSliceB();
    }

    ((void (__gostk *)(int, uint8 *, unsigned int, signed __int32))confTranscript_tab[1].Fun[0])(
      v63,
      &v21->original.array[((38 - v21->original.cap) >> 31) & 0x26],
      len - 38,
      v21->original.cap - 38);
    *(_slice_uint8 *)&msg[4] = hs->echContext->innerHello->random;
    memset(&msg[16], 0, 12);
    *(_slice_uint8 *)&msg[28] = crypto_tls__ptr_cipherSuiteTLS13_extract(
                                  hs->suite,
                                  *(_slice_uint8 *)&msg[4],
                                  *(_slice_uint8 *)&msg[16]);
    v23 = ((int (__gostk *)(int, _DWORD, _DWORD, _DWORD))confTranscript_tab[1].Hash)(v63, 0, 0, 0);
    v24 = *(_DWORD *)&msg[20];
    v25 = *(_DWORD *)&msg[24];
    *(_slice_uint8 *)&msg[4] = *(_slice_uint8 *)&msg[28];
    *(_DWORD *)&msg[16] = "ech accept confirmation";
    *(_DWORD *)&msg[20] = 23;
    *(_DWORD *)&msg[24] = v23;
    *(_QWORD *)&msg[28] = __PAIR64__(v25, v24);
    v58 = crypto_tls__ptr_cipherSuiteTLS13_expandLabel(
            hs->suite,
            *(_slice_uint8 *)&msg[4],
            *(string *)&msg[16],
            *(_slice_uint8 *)&msg[24],
            8);
    v7 = hs;
    v26 = hs->serverHello;
    v27 = v26->random.len;
    if ( v27 < v27 - 8 )
    {
      v55 = v26->random.len;
      runtime_panicSliceB();
    }

    v28 = (int)&v26->random.array[(v27 - 8) & ((int)(-8 - (v26->random.cap - v27)) >> 31)];
    if ( v58.len == 8 )
    {
      v29 = 0;
      v30 = 0;
      while ( v29 < 8 )
      {
        v54 = v58.array[v29] ^ *(_BYTE *)(v28 + v29);
        ++v29;
        v30 |= v54;
      }

      v31 = ((unsigned int)v30 - 1) >> 31;
    }
    else
    {
      v31 = 0;
    }

    if ( v31 == 1 )
    {
      innerHello = hs->echContext->innerHello;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = innerHello;
        v1[1] = v7->hello;
      }

      v7->hello = innerHello;
      v43 = c;
      config = c->config;
      v45 = config->ServerName.len;
      str = config->ServerName.str;
      c->serverName.len = v45;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = str;
        v1[1] = v43->serverName.str;
      }

      v43->serverName.str = str;
      v47 = v7->echContext;
      v48 = v47->innerTranscript.tab;
      v49 = v47->innerTranscript.data;
      v7->transcript.tab = v48;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v49;
        v1[1] = v7->transcript.data;
      }

      v7->transcript.data = v49;
      v43->echAccepted = 1;
      v50 = v7->serverHello;
      if ( v50->encryptedClientHello.array )
      {
        crypto_tls__ptr_Conn_sendAlert(v43, 110u);
        *(_DWORD *)&msg[4] = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        *(_DWORD *)(*(_DWORD *)&msg[4] + 4) = 91;
        **(_DWORD **)&msg[4] = "tls: unexpected encrypted_client_hello extension in server hello despite ECH being accepted";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = *(void **)&msg[4];
        return result;
      }

      if ( !v7->hello->serverName.len && v50->serverNameAck )
      {
        crypto_tls__ptr_Conn_sendAlert(v43, 110u);
        *(_DWORD *)&msg[4] = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        *(_DWORD *)(*(_DWORD *)&msg[4] + 4) = 53;
        **(_DWORD **)&msg[4] = "tls: unexpected server_name extension in server hello";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = *(void **)&msg[4];
        return result;
      }

      v51 = 0;
      v34 = 0;
      array = nullptr;
    }
    else
    {
      hs->echContext->echRejected = 1;
      v53 = hs->serverHello;
      v51 = v53->encryptedClientHello.len;
      array = v53->encryptedClientHello.array;
      v34 = v53->encryptedClientHello.cap;
    }

    v32 = array;
    v33 = v51;
  }
  else
  {
    v32 = nullptr;
    v33 = 0;
    v34 = 0;
  }

  v62 = v32;
  v59 = v33;
  v60 = v34;
  transcript = v7->transcript;
  if ( transcript.tab )
  {
    data = v7->transcript.data;
    transcript = (crypto_tls_transcriptHash_0)__PAIR64__(
                                                (unsigned int)data,
                                                (unsigned int)runtime_typeAssert(
                                                                &crypto_tls__typeAssert_56,
                                                                transcript.tab->Type));
    v7 = hs;
  }

  *(_DWORD *)msg = go_itab__ptr_crypto_tls_serverHelloMsg_comma_crypto_tls_handshakeMessage;
  *(_DWORD *)&msg[4] = v7->serverHello;
  *(error_0 *)&msg[16] = crypto_tls_transcriptMsg(*(crypto_tls_handshakeMessage_0 *)msg, transcript);
  if ( *(_DWORD *)&msg[16] )
  {
    return *(error_0 *)&msg[16];
  }

  c->buffering = 1;
  *(error_0 *)&msg[4] = crypto_tls__ptr_clientHandshakeStateTLS13_processServerHello(hs);
  if ( *(_DWORD *)&msg[4] )
  {
    return *(error_0 *)&msg[4];
  }

  v36 = hs;
  if ( hs->c->quic )
  {
    v37 = nullptr;
    v38 = nullptr;
  }

  else if ( hs->sentDummyCCS )
  {
    v37 = nullptr;
    v38 = nullptr;
  }
  else
  {
    hs->sentDummyCCS = 1;
    *(error_0 *)&msg[4] = crypto_tls__ptr_Conn_writeChangeCipherRecord(hs->c);
    v38 = *(void **)&msg[8];
    v37 = *(internal_abi_ITab **)&msg[4];
    v36 = hs;
  }

  if ( v37 )
  {
    result.tab = v37;
    result.data = v38;
  }
  else
  {
    *(error_0 *)&msg[4] = crypto_tls__ptr_clientHandshakeStateTLS13_establishHandshakeKeys(v36);
    if ( *(_DWORD *)&msg[4] )
    {
      return *(error_0 *)&msg[4];
    }
    else
    {
      *(error_0 *)&msg[4] = crypto_tls__ptr_clientHandshakeStateTLS13_readServerParameters(hs);
      if ( *(_DWORD *)&msg[4] )
      {
        return *(error_0 *)&msg[4];
      }
      else
      {
        *(error_0 *)&msg[4] = crypto_tls__ptr_clientHandshakeStateTLS13_readServerCertificate(hs);
        if ( *(_DWORD *)&msg[4] )
        {
          return *(error_0 *)&msg[4];
        }
        else
        {
          *(error_0 *)&msg[4] = crypto_tls__ptr_clientHandshakeStateTLS13_readServerFinished(hs);
          if ( *(_DWORD *)&msg[4] )
          {
            return *(error_0 *)&msg[4];
          }
          else
          {
            *(error_0 *)&msg[4] = crypto_tls__ptr_clientHandshakeStateTLS13_sendClientCertificate(hs);
            if ( *(_DWORD *)&msg[4] )
            {
              return *(error_0 *)&msg[4];
            }
            else
            {
              *(error_0 *)&msg[4] = crypto_tls__ptr_clientHandshakeStateTLS13_sendClientFinished(hs);
              if ( *(_DWORD *)&msg[4] )
              {
                return *(error_0 *)&msg[4];
              }
              else
              {
                *(_QWORD *)&msg[8] = (unsigned __int64)crypto_tls__ptr_Conn_flush(c)._r1;
                if ( *(_DWORD *)&msg[8] )
                {
                  return *(error_0 *)&msg[8];
                }
                else
                {
                  v39 = hs->echContext;
                  if ( v39 && v39->echRejected )
                  {
                    crypto_tls__ptr_Conn_sendAlert(c, 121u);
                    p_crypto_tls_ECHRejectionError = (crypto_tls_ECHRejectionError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_ECHRejectionError);
                    p_crypto_tls_ECHRejectionError->RetryConfigList.len = v59;
                    p_crypto_tls_ECHRejectionError->RetryConfigList.cap = v60;
                    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                    {
                      runtime_gcWriteBarrier1();
                      v41 = v62;
                      *v1 = v62;
                    }
                    else
                    {
                      v41 = v62;
                    }

                    p_crypto_tls_ECHRejectionError->RetryConfigList.array = v41;
                    result.tab = (internal_abi_ITab *)"`]-";
                    result.data = p_crypto_tls_ECHRejectionError;
                  }
                  else
                  {
                    sync_atomic_StoreUint32();
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }

  return result;
}
