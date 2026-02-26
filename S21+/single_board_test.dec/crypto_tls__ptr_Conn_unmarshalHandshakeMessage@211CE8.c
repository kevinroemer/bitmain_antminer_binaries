// crypto/tls.(*Conn).unmarshalHandshakeMessage
retval_211CE8 __gostk crypto_tls__ptr_Conn_unmarshalHandshakeMessage(
        crypto_tls_Conn_0 *c,
        _slice_uint8 data,
        crypto_tls_transcriptHash_0 transcript)
{
  void **v3; // r8
  int v4; // r10
  int v5; // r1
  signed __int32 num; // r2
  unsigned int v7; // r1
  RTYPE **v8; // r1
  internal_godebug_runtimeStderr *v9; // r3
  crypto_tls_clientHelloMsg *p_crypto_tls_clientHelloMsg; // r0
  crypto_tls_newSessionTicketMsgTLS13 *p_crypto_tls_newSessionTicketMsgTLS13; // r0
  crypto_tls_certificateMsgTLS13 *p_crypto_tls_certificateMsgTLS13; // r0
  crypto_tls_encryptedExtensionsMsg *p_crypto_tls_encryptedExtensionsMsg; // r0
  crypto_tls_certificateRequestMsgTLS13 *p_crypto_tls_certificateRequestMsgTLS13; // r0
  RTYPE **v15; // r2
  crypto_tls_serverKeyExchangeMsg *p_crypto_tls_serverKeyExchangeMsg; // r0
  crypto_tls_certificateVerifyMsg *p_crypto_tls_certificateVerifyMsg; // r0
  crypto_tls_finishedMsg *p_crypto_tls_finishedMsg; // r0
  crypto_tls_clientKeyExchangeMsg *p_crypto_tls_clientKeyExchangeMsg; // r0
  crypto_tls_Conn_0 *v20; // r0
  int v21; // r11
  internal_abi_ITab *v22; // r1
  void *v23; // r2
  internal_abi_ITab *v24; // r3
  crypto_tls_permanentError *p_crypto_tls_permanentError; // r0
  void *v26; // r1
  crypto_tls_Conn_0 *v27; // r2
  crypto_tls_keyUpdateMsg *p_crypto_tls_keyUpdateMsg; // r0
  crypto_tls_certificateStatusMsg *p_crypto_tls_certificateStatusMsg; // r0
  crypto_tls_Conn_0 *v30; // r0
  int tab_low; // r11
  internal_abi_ITab *tab; // r1
  void *v33; // r2
  internal_abi_ITab *v34; // r3
  crypto_tls_permanentError *v35; // r0
  void *v36; // r1
  crypto_tls_Conn_0 *v37; // r2
  error_0 oldCap; // [sp+Ch] [bp-3Ch]
  error_0 oldCapa; // [sp+Ch] [bp-3Ch]
  _slice_uint8 v40; // [sp+18h] [bp-30h]
  RTYPE **v41; // [sp+24h] [bp-24h]
  crypto_tls_clientHelloMsg *v42; // [sp+38h] [bp-10h]
  uint8 *data_array_0; // [sp+44h] [bp-4h]
  uint8 *data_array_0a; // [sp+44h] [bp-4h]
  retval_211CE8 result; // [sp+64h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  num = data.len;
  if ( !data.len )
  {
    runtime_panicIndex();
  }

  v7 = *data.array;
  if ( v7 > 11 )
  {
    if ( v7 <= 15 )
    {
      if ( v7 > 13 )
      {
        if ( v7 == 14 )
        {
          v8 = go_itab__ptr_crypto_tls_serverHelloDoneMsg_comma_crypto_tls_handshakeMessage;
          v9 = &internal_godebug_stderr;
        }
        else
        {
          p_crypto_tls_certificateVerifyMsg = (crypto_tls_certificateVerifyMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_certificateVerifyMsg);
          p_crypto_tls_certificateVerifyMsg->signature.array = nullptr;
          p_crypto_tls_certificateVerifyMsg->hasSignatureAlgorithm = c->vers >= 771u;
          num = data.len;
          v8 = go_itab__ptr_crypto_tls_certificateVerifyMsg_comma_crypto_tls_handshakeMessage;
          v9 = (internal_godebug_runtimeStderr *)p_crypto_tls_certificateVerifyMsg;
        }
      }

      else if ( v7 == 12 )
      {
        p_crypto_tls_serverKeyExchangeMsg = (crypto_tls_serverKeyExchangeMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_serverKeyExchangeMsg);
        num = data.len;
        v8 = go_itab__ptr_crypto_tls_serverKeyExchangeMsg_comma_crypto_tls_handshakeMessage;
        v9 = (internal_godebug_runtimeStderr *)p_crypto_tls_serverKeyExchangeMsg;
      }
      else
      {
        if ( c->vers == 772 )
        {
          p_crypto_tls_certificateRequestMsgTLS13 = (crypto_tls_certificateRequestMsgTLS13 *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_certificateRequestMsgTLS13);
          v15 = go_itab__ptr_crypto_tls_certificateRequestMsgTLS13_comma_crypto_tls_handshakeMessage;
        }
        else
        {
          p_crypto_tls_certificateRequestMsgTLS13 = (crypto_tls_certificateRequestMsgTLS13 *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_certificateRequestMsg);
          p_crypto_tls_certificateRequestMsgTLS13->ocspStapling = c->vers >= 771u;
          v15 = go_itab__ptr_crypto_tls_certificateRequestMsg_comma_crypto_tls_handshakeMessage;
        }

        v8 = v15;
        v9 = (internal_godebug_runtimeStderr *)p_crypto_tls_certificateRequestMsgTLS13;
        num = data.len;
      }

      goto LABEL_x211C;
    }

    if ( v7 > 20 )
    {
      if ( v7 == 22 )
      {
        p_crypto_tls_certificateStatusMsg = (crypto_tls_certificateStatusMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_certificateStatusMsg);
        num = data.len;
        v8 = go_itab__ptr_crypto_tls_certificateStatusMsg_comma_crypto_tls_handshakeMessage;
        v9 = (internal_godebug_runtimeStderr *)p_crypto_tls_certificateStatusMsg;
      }
      else
      {
        if ( v7 != 24 )
        {
          goto LABEL_x1FC0;
        }

        p_crypto_tls_keyUpdateMsg = (crypto_tls_keyUpdateMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_keyUpdateMsg);
        num = data.len;
        v8 = go_itab__ptr_crypto_tls_keyUpdateMsg_comma_crypto_tls_handshakeMessage;
        v9 = (internal_godebug_runtimeStderr *)p_crypto_tls_keyUpdateMsg;
      }
    }

    else if ( v7 == 16 )
    {
      p_crypto_tls_clientKeyExchangeMsg = (crypto_tls_clientKeyExchangeMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_clientKeyExchangeMsg);
      num = data.len;
      v8 = go_itab__ptr_crypto_tls_clientKeyExchangeMsg_comma_crypto_tls_handshakeMessage;
      v9 = (internal_godebug_runtimeStderr *)p_crypto_tls_clientKeyExchangeMsg;
    }
    else
    {
      if ( v7 != 20 )
      {
        goto LABEL_x1FC0;
      }

      p_crypto_tls_finishedMsg = (crypto_tls_finishedMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_finishedMsg);
      num = data.len;
      v8 = go_itab__ptr_crypto_tls_finishedMsg_comma_crypto_tls_handshakeMessage;
      v9 = (internal_godebug_runtimeStderr *)p_crypto_tls_finishedMsg;
    }

    goto LABEL_x211C;
  }

  if ( v7 <= 2 )
  {
    *data.array;
    if ( *data.array )
    {
      if ( v7 == 1 )
      {
        p_crypto_tls_clientHelloMsg = (crypto_tls_clientHelloMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_clientHelloMsg);
        num = data.len;
        v8 = go_itab__ptr_crypto_tls_clientHelloMsg_comma_crypto_tls_handshakeMessage;
      }
      else
      {
        p_crypto_tls_clientHelloMsg = (crypto_tls_clientHelloMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_serverHelloMsg);
        num = data.len;
        v8 = go_itab__ptr_crypto_tls_serverHelloMsg_comma_crypto_tls_handshakeMessage;
      }

      v9 = (internal_godebug_runtimeStderr *)p_crypto_tls_clientHelloMsg;
    }
    else
    {
      v8 = go_itab__ptr_crypto_tls_helloRequestMsg_comma_crypto_tls_handshakeMessage;
      v9 = &internal_godebug_stderr;
    }

    goto LABEL_x211C;
  }

  if ( v7 > 5 )
  {
    if ( v7 != 8 )
    {
      if ( v7 == 11 )
      {
        if ( c->vers == 772 )
        {
          p_crypto_tls_certificateMsgTLS13 = (crypto_tls_certificateMsgTLS13 *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_certificateMsgTLS13);
          v8 = go_itab__ptr_crypto_tls_certificateMsgTLS13_comma_crypto_tls_handshakeMessage;
        }
        else
        {
          p_crypto_tls_certificateMsgTLS13 = (crypto_tls_certificateMsgTLS13 *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_certificateMsg);
          v8 = go_itab__ptr_crypto_tls_certificateMsg_comma_crypto_tls_handshakeMessage;
        }

        num = data.len;
        v9 = (internal_godebug_runtimeStderr *)p_crypto_tls_certificateMsgTLS13;
        goto LABEL_x211C;
      }

      goto LABEL_x1FC0;
    }

    p_crypto_tls_encryptedExtensionsMsg = (crypto_tls_encryptedExtensionsMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_encryptedExtensionsMsg);
    num = data.len;
    v8 = go_itab__ptr_crypto_tls_encryptedExtensionsMsg_comma_crypto_tls_handshakeMessage;
    v9 = (internal_godebug_runtimeStderr *)p_crypto_tls_encryptedExtensionsMsg;

LABEL_x211C:
    v42 = (crypto_tls_clientHelloMsg *)v9;
    v41 = v8;
    v40 = (_slice_uint8)runtime_growslice(nullptr, num, 0, num, (internal_abi_Type *)&RTYPE_uint8);
    runtime_memmove();
    if ( ((bool (__gostk *)(crypto_tls_clientHelloMsg *, _slice_uint8))v41[4])(v42, v40) )
    {
      if ( transcript.tab )
      {
        ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))transcript.tab->Fun[0])(
          transcript.data,
          v40.array,
          v40.len,
          v40.cap);
      }

      result._r0.tab = (internal_abi_ITab *)v41;
      result._r0.data = v42;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
      oldCapa = crypto_tls__ptr_Conn_sendAlert(c, 10u);
      v30 = c;
      tab_low = SLOBYTE(c->conn.tab);
      v33 = oldCapa.data;
      tab = oldCapa.tab;
      if ( oldCapa.tab )
      {
        tab = runtime_typeAssert(&crypto_tls__typeAssert_44, oldCapa.tab->Type);
        v30 = c;
        v33 = oldCapa.data;
        v34 = oldCapa.tab;
      }
      else
      {
        v34 = nullptr;
      }

      if ( tab )
      {
        data_array_0a = (uint8 *)tab;
        v35 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
        v35->err.tab = data_array_0a;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          v36 = oldCapa.data;
          *v3 = oldCapa.data;
          v3[1] = v35;
          v37 = c;
          v3[2] = c->in.err.data;
        }
        else
        {
          v36 = oldCapa.data;
          v37 = c;
        }

        v35->err.data = v36;
        v37->in.err.tab = (internal_abi_ITab *)"`]-";
        v37->in.err.data = v35;
        v30 = v37;
      }
      else
      {
        v30->in.err.tab = v34;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v3 = v33;
          v3[1] = v30->in.err.data;
        }

        v30->in.err.data = v33;
      }

      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1 = v30->in.err;
    }

    return result;
  }

  if ( v7 == 4 )
  {
    if ( c->vers == 772 )
    {
      p_crypto_tls_newSessionTicketMsgTLS13 = (crypto_tls_newSessionTicketMsgTLS13 *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_newSessionTicketMsgTLS13);
      v8 = go_itab__ptr_crypto_tls_newSessionTicketMsgTLS13_comma_crypto_tls_handshakeMessage;
    }
    else
    {
      p_crypto_tls_newSessionTicketMsgTLS13 = (crypto_tls_newSessionTicketMsgTLS13 *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_newSessionTicketMsg);
      v8 = go_itab__ptr_crypto_tls_newSessionTicketMsg_comma_crypto_tls_handshakeMessage;
    }

    num = data.len;
    v9 = (internal_godebug_runtimeStderr *)p_crypto_tls_newSessionTicketMsgTLS13;
    goto LABEL_x211C;
  }

  if ( v7 == 5 )
  {
    v8 = go_itab__ptr_crypto_tls_endOfEarlyDataMsg_comma_crypto_tls_handshakeMessage;
    v9 = &internal_godebug_stderr;
    goto LABEL_x211C;
  }

LABEL_x1FC0:
  oldCap = crypto_tls__ptr_Conn_sendAlert(c, 10u);
  v20 = c;
  v21 = SLOBYTE(c->conn.tab);
  v23 = oldCap.data;
  v22 = oldCap.tab;
  if ( oldCap.tab )
  {
    v22 = runtime_typeAssert(&crypto_tls__typeAssert_43, oldCap.tab->Type);
    v20 = c;
    v23 = oldCap.data;
    v24 = oldCap.tab;
  }
  else
  {
    v24 = nullptr;
  }

  if ( v22 )
  {
    data_array_0 = (uint8 *)v22;
    p_crypto_tls_permanentError = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
    p_crypto_tls_permanentError->err.tab = data_array_0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v26 = oldCap.data;
      *v3 = oldCap.data;
      v3[1] = p_crypto_tls_permanentError;
      v27 = c;
      v3[2] = c->in.err.data;
    }
    else
    {
      v26 = oldCap.data;
      v27 = c;
    }

    p_crypto_tls_permanentError->err.data = v26;
    v27->in.err.tab = (internal_abi_ITab *)"`]-";
    v27->in.err.data = p_crypto_tls_permanentError;
    v20 = v27;
  }
  else
  {
    v20->in.err.tab = v24;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v23;
      v3[1] = v20->in.err.data;
    }

    v20->in.err.data = v23;
  }

  result._r0.tab = nullptr;
  result._r0.data = nullptr;
  result._r1 = v20->in.err;
  return result;
}
