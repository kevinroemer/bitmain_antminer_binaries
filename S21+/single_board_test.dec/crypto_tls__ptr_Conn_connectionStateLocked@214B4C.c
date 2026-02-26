// crypto/tls.(*Conn).connectionStateLocked
crypto_tls_ConnectionState_0 __gostk crypto_tls__ptr_Conn_connectionStateLocked(crypto_tls_Conn_0 *c)
{
  crypto_tls_Conn_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int tab_low; // r11
  __int32 len; // r4
  __int32 v7; // r4
  int v8; // r4
  int cap; // r5
  int v10; // r4
  int v11; // r5
  signed __int32 v12; // r4
  signed __int32 v13; // r5
  signed __int32 v14; // r4
  signed __int32 v15; // r5
  crypto_tls_Conn_0 *v16; // r3
  void (**v17)(string, _slice_uint8, int, _slice_uint8 *, error_0 *); // r0
  internal_abi_Type *typ; // [sp+4h] [bp-70h]
  int v19; // [sp+8h] [bp-6Ch]
  crypto_tls_ConnectionState_0 state; // [sp+10h] [bp-64h] BYREF
  crypto_tls_ConnectionState_0 result; // [sp+7Ch] [bp+8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, crypto_tls_ConnectionState_0 *))loc_8EC6C)(0, &result);
  ((void (__fastcall *)(int, crypto_tls_ConnectionState_0 *))loc_8EC6C)(v4, &state);
  tab_low = SLOBYTE(c->conn.tab);
  typ = (internal_abi_Type *)&c->isHandshakeComplete;
  sync_atomic_LoadUint32();
  state.HandshakeComplete = v19 != 0;
  state.Version = c->vers;
  len = c->clientProtocol.len;
  state.NegotiatedProtocol.str = c->clientProtocol.str;
  state.NegotiatedProtocol.len = len;
  state.DidResume = c->didResume;
  state.testingOnlyDidHRR = c->didHRR;
  state.testingOnlyCurveID = c->curveID;
  state.NegotiatedProtocolIsMutual = 1;
  v7 = c->serverName.len;
  state.ServerName.str = c->serverName.str;
  state.ServerName.len = v7;
  state.CipherSuite = c->cipherSuite;
  v8 = c->peerCertificates.len;
  cap = c->peerCertificates.cap;
  state.PeerCertificates.array = c->peerCertificates.array;
  state.PeerCertificates.len = v8;
  state.PeerCertificates.cap = cap;
  v10 = c->verifiedChains.len;
  v11 = c->verifiedChains.cap;
  state.VerifiedChains.array = c->verifiedChains.array;
  state.VerifiedChains.len = v10;
  state.VerifiedChains.cap = v11;
  v12 = c->scts.len;
  v13 = c->scts.cap;
  state.SignedCertificateTimestamps.array = c->scts.array;
  state.SignedCertificateTimestamps.len = v12;
  state.SignedCertificateTimestamps.cap = v13;
  v14 = c->ocspResponse.len;
  v15 = c->ocspResponse.cap;
  state.OCSPResponse.array = c->ocspResponse.array;
  state.OCSPResponse.len = v14;
  state.OCSPResponse.cap = v15;
  if ( (!c->didResume || c->extMasterSecret) && c->vers != 772 )
  {
    if ( c->clientFinishedIsFirst )
    {
      state.TLSUnique.array = c->clientFinished;
    }
    else
    {
      state.TLSUnique.array = c->serverFinished;
    }

    state.TLSUnique.len = 12;
    state.TLSUnique.cap = 12;
  }

  if ( c->config->Renegotiation )
  {
    state.ekm = (funcstring_comma__slice_uint8_comma_int__slice_uint8_comma_error)&off_3233F0;
    v16 = c;
  }

  else if ( c->vers == 772 || c->extMasterSecret )
  {
    state.ekm = c->ekm;
    v16 = c;
  }
  else
  {
    v17 = (void (**)(string, _slice_uint8, int, _slice_uint8 *, error_0 *))runtime_newobject((internal_abi_Type *)&stru_2D6420);
    *v17 = (void (*)(string, _slice_uint8, int, _slice_uint8 *, error_0 *))crypto_tls__ptr_Conn_connectionStateLocked_func1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v16 = c;
      *v1 = c;
    }
    else
    {
      v16 = c;
    }

    v17[1] = (void (*)(string, _slice_uint8, int, _slice_uint8 *, error_0 *))v16;
    state.ekm = v17;
  }

  state.ECHAccepted = v16->echAccepted;
  ((void (__gostk *)(internal_abi_Type *))loc_8F00C)(typ);
  return result;
}
