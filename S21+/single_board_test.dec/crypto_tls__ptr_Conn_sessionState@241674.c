// crypto/tls.(*Conn).sessionState
crypto_tls_SessionState_0 *__gostk crypto_tls__ptr_Conn_sessionState(crypto_tls_Conn_0 *c)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  func_time_Time Time; // r1
  int v5; // r0
  int v6; // r0
  unsigned __int64 v7; // kr00_8
  crypto_tls_SessionState_0 *v8; // r0
  crypto_tls_Conn_0 *v9; // r1
  bool v10; // cf
  uint8 *str; // r3
  int cap; // r3
  crypto_x509_Certificate_0 **array; // r4
  int v14; // r3
  crypto_tls_activeCert_0 **v15; // r4
  signed __int32 v16; // r3
  uint8 *v17; // r4
  signed __int32 v18; // r3
  _slice_uint8 *v19; // r4
  int len; // r2
  int v21; // r3
  _slice__ptr_crypto_x509_Certificate_0 *v22; // r1
  internal_abi_Type *typ; // [sp+4h] [bp-44h] BYREF
  crypto_tls_SessionState *p_crypto_tls_SessionState; // [sp+8h] [bp-40h]
  unsigned __int64 v25; // [sp+18h] [bp-30h]
  _QWORD v26[2]; // [sp+20h] [bp-28h] BYREF
  _BYTE v27[20]; // [sp+34h] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  Time = c->config->Time;
  if ( !Time )
  {
    Time = (func_time_Time)&off_3233FC;
  }

  v5 = ((int (*)(void))*Time)();
  v6 = ((int (__fastcall *)(int, internal_abi_Type **, _BYTE *))loc_8F0AC)(v5, &typ, v27);
  ((void (__fastcall *)(int, _BYTE *, _QWORD *))loc_8F0AC)(v6, v27, v26);
  if ( v26[0] >= 0 )
  {
    v7 = v26[1];
  }
  else
  {
    v7 = __PAIR64__((unsigned int)(v26[0] >> 31) >> 31, (LODWORD(v26[0]) >> 30) & 1 | (2 * (v26[0] >> 31)))
       + 59453308800LL;
  }

  v25 = v7;
  p_crypto_tls_SessionState = (crypto_tls_SessionState *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_SessionState);
  v8 = (crypto_tls_SessionState_0 *)p_crypto_tls_SessionState;
  v9 = c;
  p_crypto_tls_SessionState->version = c->vers;
  v8->cipherSuite = c->cipherSuite;
  v10 = __CFADD__((_DWORD)v25, -2006054656);
  LODWORD(v8->createdAt) = v25 - 2006054656;
  HIDWORD(v8->createdAt) = v10 + HIDWORD(v25) - 15;
  str = c->clientProtocol.str;
  v8->alpnProtocol.len = c->clientProtocol.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v1 = str;
  }

  v8->alpnProtocol.str = str;
  cap = v9->peerCertificates.cap;
  array = v9->peerCertificates.array;
  v8->peerCertificates.len = v9->peerCertificates.len;
  v8->peerCertificates.cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v1 = (uint8 *)array;
  }

  v8->peerCertificates.array = array;
  v14 = v9->activeCertHandles.cap;
  v15 = v9->activeCertHandles.array;
  v8->activeCertHandles.len = v9->activeCertHandles.len;
  v8->activeCertHandles.cap = v14;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v1 = (uint8 *)v15;
  }

  v8->activeCertHandles.array = v15;
  v16 = v9->ocspResponse.cap;
  v17 = v9->ocspResponse.array;
  v8->ocspResponse.len = v9->ocspResponse.len;
  v8->ocspResponse.cap = v16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v1 = v17;
  }

  v8->ocspResponse.array = v17;
  v18 = v9->scts.cap;
  v19 = v9->scts.array;
  v8->scts.len = v9->scts.len;
  v8->scts.cap = v18;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v1 = (uint8 *)v19;
  }

  v8->scts.array = v19;
  v8->isClient = v9->isClient;
  v8->extMasterSecret = v9->extMasterSecret;
  len = v9->verifiedChains.len;
  v21 = v9->verifiedChains.cap;
  v22 = v9->verifiedChains.array;
  v8->verifiedChains.len = len;
  v8->verifiedChains.cap = v21;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v1 = (uint8 *)v22;
  }

  v8->verifiedChains.array = v22;
  return v8;
}
