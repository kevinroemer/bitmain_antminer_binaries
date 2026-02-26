// crypto/tls.(*clientHandshakeStateTLS13).sendClientFinished
error_0 __gostk crypto_tls__ptr_clientHandshakeStateTLS13_sendClientFinished(crypto_tls_clientHandshakeStateTLS13 *hs)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  signed __int32 cap; // r5
  void *data; // r7
  crypto_tls_finishedMsg *p_crypto_tls_finishedMsg; // r0
  uint8 *array; // r1
  crypto_tls_clientHandshakeStateTLS13 *v8; // r1
  hash_Hash_0 v9; // r2
  signed __int32 v10; // r6
  crypto_tls_Conn_0 *v11; // r0
  crypto_tls_Config_0 *config; // r1
  void *v13; // r5
  uint8 *v14; // r2
  crypto_tls_Conn_0 *v15; // r3
  uint16 id; // r4
  uint8 *v17; // r5
  signed __int32 len; // r6
  int v19; // r2
  int v20; // r3
  int v21; // r3
  unsigned int v22; // r4
  unsigned int v23; // r5
  crypto_tls_QUICEvent *v24; // r6
  crypto_tls_QUICEvent *v25; // r1
  int v26; // r2
  crypto_tls_handshakeMessage_0 baseKey; // [sp+8h] [bp-60h]
  string transcript; // [sp+14h] [bp-54h]
  runtime_slice transcript_4; // [sp+18h] [bp-50h]
  _slice_uint8 v30; // [sp+1Ch] [bp-4Ch]
  error_0 r1; // [sp+1Ch] [bp-4Ch]
  _slice_uint8 v32; // [sp+24h] [bp-44h]
  crypto_tls_finishedMsg *finished; // [sp+38h] [bp-30h]
  crypto_tls_Conn_0 *c; // [sp+3Ch] [bp-2Ch]
  int v35; // [sp+44h] [bp-24h]
  void *v36; // [sp+48h] [bp-20h]
  _DWORD src[5]; // [sp+4Ch] [bp-1Ch] BYREF
  uint16 v38; // [sp+60h] [bp-8h]
  error_0 result; // [sp+70h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  c = hs->c;
  cap = hs->c->out.trafficSecret.cap;
  data = hs->transcript.data;
  v30 = crypto_tls__ptr_cipherSuiteTLS13_finishedHash(hs->suite, hs->c->out.trafficSecret, hs->transcript);
  p_crypto_tls_finishedMsg = (crypto_tls_finishedMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_finishedMsg);
  p_crypto_tls_finishedMsg->verifyData.len = v30.len;
  p_crypto_tls_finishedMsg->verifyData.cap = v30.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    array = v30.array;
    *v1 = v30.array;
  }
  else
  {
    array = v30.array;
  }

  p_crypto_tls_finishedMsg->verifyData.array = array;
  v8 = hs;
  v9 = hs->transcript;
  if ( v9.tab )
  {
    finished = p_crypto_tls_finishedMsg;
    v36 = hs->transcript.data;
    v9 = (hash_Hash_0)__PAIR64__(
                        (unsigned int)v36,
                        (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_71, v9.tab->Type));
    p_crypto_tls_finishedMsg = finished;
    v8 = hs;
  }

  baseKey.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_finishedMsg_comma_crypto_tls_handshakeMessage;
  baseKey.data = p_crypto_tls_finishedMsg;
  r1 = crypto_tls__ptr_Conn_writeHandshakeRecord(v8->c, baseKey, v9)._r1;
  if ( r1.tab )
  {
    return r1;
  }

  v10 = hs->trafficSecret.cap;
  crypto_tls__ptr_halfConn_setTrafficSecret(&c->out, hs->suite, 3, hs->trafficSecret);
  v11 = c;
  config = c->config;
  if ( !config->SessionTicketsDisabled )
  {
    if ( config->ClientSessionCache.tab )
    {
      v13 = hs->transcript.data;
      transcript.str = (uint8 *)"res master";
      transcript.len = 10;
      v32 = crypto_tls__ptr_cipherSuiteTLS13_deriveSecret(hs->suite, hs->masterSecret, transcript, hs->transcript);
      v14 = v32.array;
      v15 = c;
      c->resumptionSecret.len = v32.len;
      c->resumptionSecret.cap = v32.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v14;
        v1[1] = v15->resumptionSecret.array;
      }

      v15->resumptionSecret.array = v14;
      v11 = v15;
    }
  }

  if ( v11->quic )
  {
    if ( v11->hand.buf.len != v11->hand.off )
    {
      crypto_tls__ptr_Conn_sendAlert(v11, 10u);
      v11 = c;
    }

    id = hs->suite->id;
    v17 = hs->trafficSecret.array;
    len = hs->trafficSecret.len;
    ((void (__fastcall *)(_DWORD, _DWORD *, crypto_tls_Conn_0 *, signed __int32))loc_8ECB4)(
      0,
      src,
      v11,
      hs->trafficSecret.cap);
    src[0] = 2;
    src[1] = 3;
    v38 = id;
    src[2] = v17;
    src[3] = len;
    src[4] = v20;
    v21 = *(_DWORD *)(v19 + 16);
    v22 = *(_DWORD *)(v21 + 8);
    v23 = *(_DWORD *)(v21 + 4) + 1;
    v24 = *(crypto_tls_QUICEvent **)v21;
    if ( v22 < v23 )
    {
      v35 = *(_DWORD *)(v19 + 16);
      transcript_4 = runtime_growslice(v24, v23, v22, 1, (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
      v25 = (crypto_tls_QUICEvent *)transcript_4.array;
      v26 = transcript_4.len;
      v21 = v35;
      *(_DWORD *)(v35 + 8) = transcript_4.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v25;
        v1[1] = *(_DWORD *)v21;
      }

      *(_DWORD *)v21 = v25;
      v23 = v26;
      v24 = v25;
    }

    *(_DWORD *)(v21 + 4) = v23;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, &v24[v23 - 1], src);
    }

    ((void (*)(void))loc_8F09C)();
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
