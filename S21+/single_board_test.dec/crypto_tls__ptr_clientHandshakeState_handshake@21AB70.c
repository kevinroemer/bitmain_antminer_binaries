// crypto/tls.(*clientHandshakeState).handshake
error_0 __gostk crypto_tls__ptr_clientHandshakeState_handshake(crypto_tls_clientHandshakeState_0 *hs)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_Config_0 *config; // r2
  crypto_tls_clientHandshakeState_0 *v5; // r3
  uint8 *array; // r2
  int v7; // r2
  crypto_tls_Conn_0 *v8; // r1
  error_0 (*v9)(crypto_tls_ConnectionState_0); // r3
  int v10; // r0
  void (__fastcall *v11)(int); // r3
  crypto_tls_clientHelloMsg *hello; // r1
  crypto_tls_serverHelloMsg *serverHello; // r2
  _DWORD *v14; // r8
  _DWORD *v15; // r0
  uint8 *v16; // r1
  uint8 *v17; // r2
  crypto_tls_cipherSuite_0 *v18; // r3
  uint8 *v19; // r4
  crypto_tls_Conn_0 *v20; // r5
  crypto_tls_handshakeMessage_0 version; // [sp+4h] [bp-10Ch]
  crypto_tls_handshakeMessage_0 versiona; // [sp+4h] [bp-10Ch]
  retval_21CCD0 cipherSuite; // [sp+8h] [bp-108h]
  error_0 cipherSuitea; // [sp+8h] [bp-108h]
  error_0 cipherSuiteb; // [sp+8h] [bp-108h]
  _slice_uint8 cipherSuiteh; // [sp+8h] [bp-108h]
  crypto_tls_ConnectionState_0 cipherSuitec; // [sp+8h] [bp-108h]
  _slice_uint8 cipherSuitei; // [sp+8h] [bp-108h]
  error_0 cipherSuited; // [sp+8h] [bp-108h]
  error_0 cipherSuitee; // [sp+8h] [bp-108h]
  _slice_uint8 cipherSuitej; // [sp+8h] [bp-108h]
  error_0 cipherSuitef; // [sp+8h] [bp-108h]
  _slice_uint8 cipherSuitek; // [sp+8h] [bp-108h]
  error_0 cipherSuiteg; // [sp+8h] [bp-108h]
  crypto_tls_transcriptHash_0 srcb; // [sp+Ch] [bp-104h]
  crypto_tls_transcriptHash_0 srcc; // [sp+Ch] [bp-104h]
  error_0 src; // [sp+Ch] [bp-104h]
  error_0 srca; // [sp+Ch] [bp-104h]
  error_0 v39; // [sp+14h] [bp-FCh]
  error_0 v40; // [sp+14h] [bp-FCh]
  error_0 Finished; // [sp+14h] [bp-FCh]
  error_0 v42; // [sp+14h] [bp-FCh]
  error_0 v43; // [sp+14h] [bp-FCh]
  error_0 v44; // [sp+14h] [bp-FCh]
  void *v45; // [sp+6Ch] [bp-A4h]
  bool isResume; // [sp+71h] [bp-9Fh]
  uint16 vers; // [sp+72h] [bp-9Eh]
  signed __int32 len; // [sp+74h] [bp-9Ch]
  signed __int32 cap; // [sp+78h] [bp-98h]
  signed __int32 v50; // [sp+80h] [bp-90h]
  signed __int32 v51; // [sp+88h] [bp-88h]
  signed __int32 v52; // [sp+8Ch] [bp-84h]
  crypto_tls_cipherSuite_0 *suite; // [sp+90h] [bp-80h]
  uint8 *v54; // [sp+94h] [bp-7Ch]
  uint8 *v55; // [sp+98h] [bp-78h]
  uint8 *v56; // [sp+A0h] [bp-70h]
  crypto_tls_Conn_0 *c; // [sp+A4h] [bp-6Ch]
  char v58[100]; // [sp+ACh] [bp-64h] BYREF
  error_0 result; // [sp+118h] [bp+8h]
  error_0 v60; // 0:kr08_8.8

  v3 = *(_DWORD *)(v2 + 8);
  c = hs->c;
  cipherSuite = crypto_tls__ptr_clientHandshakeState_processServerHello(hs);
  if ( cipherSuite._r1.tab )
  {
    return cipherSuite._r1;
  }

  isResume = cipherSuite._r0;
  crypto_tls_newFinishedHash(c->vers, hs->suite);
  ((void (*)(void))loc_8F06C)();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_finishedHash, &hs->finishedHash, v58);
  }

  ((void (*)(void))loc_8F06C)();
  if ( !isResume && ((config = c->config, config->Certificates.len) || config->GetClientCertificate) )
  {
    v5 = hs;
  }
  else
  {
    v5 = hs;
    hs->finishedHash.buffer.len = 0;
    hs->finishedHash.buffer.cap = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      array = hs->finishedHash.buffer.array;
      runtime_gcWriteBarrier1();
      *v1 = v7;
    }

    v5->finishedHash.buffer.array = nullptr;
  }

  version.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_clientHelloMsg_comma_crypto_tls_handshakeMessage;
  version.data = v5->hello;
  srcb.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
  srcb.data = &hs->finishedHash;
  v39 = crypto_tls_transcriptMsg(version, srcb);
  if ( v39.tab )
  {
    return v39;
  }

  versiona.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_serverHelloMsg_comma_crypto_tls_handshakeMessage;
  versiona.data = hs->serverHello;
  srcc.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
  srcc.data = &hs->finishedHash;
  v40 = crypto_tls_transcriptMsg(versiona, srcc);
  if ( v40.tab )
  {
    return v40;
  }

  c->buffering = 1;
  c->didResume = isResume;
  if ( isResume )
  {
    cipherSuitea = crypto_tls__ptr_clientHandshakeState_establishKeys(hs);
    if ( cipherSuitea.tab )
    {
      return cipherSuitea;
    }

    cipherSuiteb = crypto_tls__ptr_clientHandshakeState_readSessionTicket(hs);
    if ( cipherSuiteb.tab )
    {
      return cipherSuiteb;
    }

    cipherSuiteh.array = c->serverFinished;
    *(_QWORD *)&cipherSuiteh.len = 51539607564LL;
    Finished = crypto_tls__ptr_clientHandshakeState_readFinished(hs, cipherSuiteh);
    if ( Finished.tab )
    {
      return Finished;
    }

    v8 = c;
    c->clientFinishedIsFirst = 0;
    if ( c->config->VerifyConnection )
    {
      cipherSuitec = crypto_tls__ptr_Conn_connectionStateLocked(c);
      ((void (*)(void))loc_8F00C)();
      v9 = *c->config->VerifyConnection;
      v10 = ((int (*)(void))loc_8F00C)();
      v11(v10);
      if ( *(_DWORD *)&cipherSuitec.testingOnlyDidHRR )
      {
        crypto_tls__ptr_Conn_sendAlert(c, 42u);
        v60.tab = *(internal_abi_ITab **)&cipherSuitec.testingOnlyDidHRR;
        v60.data = v45;
        return v60;
      }

      v8 = c;
    }

    cipherSuitei.array = v8->clientFinished;
    *(_QWORD *)&cipherSuitei.len = 51539607564LL;
    v42 = crypto_tls__ptr_clientHandshakeState_sendFinished(hs, cipherSuitei);
    if ( v42.tab )
    {
      return v42;
    }

    src = crypto_tls__ptr_Conn_flush(c)._r1;
    if ( src.tab )
    {
      return src;
    }
  }
  else
  {
    cipherSuited = crypto_tls__ptr_clientHandshakeState_doFullHandshake(hs);
    if ( cipherSuited.tab )
    {
      return cipherSuited;
    }

    cipherSuitee = crypto_tls__ptr_clientHandshakeState_establishKeys(hs);
    if ( cipherSuitee.tab )
    {
      return cipherSuitee;
    }

    cipherSuitej.array = c->clientFinished;
    *(_QWORD *)&cipherSuitej.len = 51539607564LL;
    v43 = crypto_tls__ptr_clientHandshakeState_sendFinished(hs, cipherSuitej);
    if ( v43.tab )
    {
      return v43;
    }

    srca = crypto_tls__ptr_Conn_flush(c)._r1;
    if ( srca.tab )
    {
      return srca;
    }

    c->clientFinishedIsFirst = 1;
    cipherSuitef = crypto_tls__ptr_clientHandshakeState_readSessionTicket(hs);
    if ( cipherSuitef.tab )
    {
      return cipherSuitef;
    }

    cipherSuitek.array = c->serverFinished;
    *(_QWORD *)&cipherSuitek.len = 51539607564LL;
    v44 = crypto_tls__ptr_clientHandshakeState_readFinished(hs, cipherSuitek);
    if ( v44.tab )
    {
      return v44;
    }
  }

  cipherSuiteg = crypto_tls__ptr_clientHandshakeState_saveSessionTicket(hs);
  if ( cipherSuiteg.tab )
  {
    return cipherSuiteg;
  }

  hello = hs->hello;
  serverHello = hs->serverHello;
  len = serverHello->random.len;
  cap = serverHello->random.cap;
  vers = c->vers;
  suite = hs->suite;
  v14 = (_DWORD *)hs->masterSecret.len;
  v50 = hs->masterSecret.cap;
  v55 = hs->masterSecret.array;
  v56 = hello->random.array;
  v51 = hello->random.len;
  v52 = hello->random.cap;
  v54 = serverHello->random.array;
  v15 = runtime_newobject((internal_abi_Type *)&stru_2EC7A0);
  *v15 = crypto_tls__ptr_clientHandshakeState_handshake_ekmFromMasterSecret_func1;
  v15[2] = len;
  v15[3] = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier6();
    v16 = v54;
    *v14 = v54;
    v17 = v56;
    v14[1] = v56;
    v18 = suite;
    v14[2] = suite;
    v19 = v55;
    v14[3] = v55;
    v14[4] = v15;
    v20 = c;
    v14[5] = c->ekm;
  }
  else
  {
    v16 = v54;
    v17 = v56;
    v18 = suite;
    v19 = v55;
    v20 = c;
  }

  v15[1] = v16;
  v15[5] = v51;
  v15[6] = v52;
  v15[4] = v17;
  *((_WORD *)v15 + 14) = vers;
  v15[8] = v18;
  v15[10] = v14;
  v15[11] = v50;
  v15[9] = v19;
  v20->ekm = (funcstring_comma__slice_uint8_comma_int__slice_uint8_comma_error)v15;
  sync_atomic_StoreUint32();
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
