// crypto/tls.(*clientHandshakeState).sendFinished
error_0 __gostk crypto_tls__ptr_clientHandshakeState_sendFinished(
        crypto_tls_clientHandshakeState_0 *hs,
        _slice_uint8 out)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  signed __int32 cap; // r5
  signed __int32 len; // r6
  uint8 *v7; // r2
  crypto_tls_finishedMsg *v8; // r3
  crypto_tls_finishedHash_0 h; // [sp+4h] [bp-8Ch]
  crypto_tls_handshakeMessage_0 h_4; // [sp+8h] [bp-88h]
  uint8 *h_4a; // [sp+8h] [bp-88h]
  crypto_tls_transcriptHash_0 h_12; // [sp+10h] [bp-80h]
  error_0 h_24; // [sp+1Ch] [bp-74h]
  _slice_uint8 masterSecret; // [sp+38h] [bp-58h]
  _slice_uint8 v15; // [sp+44h] [bp-4Ch]
  crypto_tls_finishedMsg *finished; // [sp+50h] [bp-40h]
  uint8 *array; // [sp+54h] [bp-3Ch]
  error_0 result; // [sp+A4h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  *(error_0 *)&h.client.data = crypto_tls__ptr_Conn_writeChangeCipherRecord(hs->c);
  if ( h.client.data )
  {
    return *(error_0 *)&h.client.data;
  }

  h.client.data = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_finishedMsg);
  finished = (crypto_tls_finishedMsg *)h.client.data;
  ((void (*)(void))loc_8F06C)();
  array = hs->masterSecret.array;
  cap = hs->masterSecret.cap;
  len = hs->masterSecret.len;
  ((void (*)(void))loc_8F06C)();
  masterSecret.array = array;
  *(_QWORD *)&masterSecret.len = __PAIR64__(cap, len);
  v15 = crypto_tls_finishedHash_clientSum(h, masterSecret);
  v7 = v15.array;
  v8 = finished;
  finished->verifyData.len = v15.len;
  finished->verifyData.cap = v15.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v7;
    v2[1] = v8->verifyData.array;
  }

  v8->verifyData.array = v7;
  h_4.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_finishedMsg_comma_crypto_tls_handshakeMessage;
  h_4.data = v8;
  h_12.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
  h_12.data = &hs->finishedHash;
  h_24 = crypto_tls__ptr_Conn_writeHandshakeRecord(hs->c, h_4, h_12)._r1;
  if ( h_24.tab )
  {
    return h_24;
  }

  finished->verifyData.len;
  if ( out.array != finished->verifyData.array )
  {
    h_4a = finished->verifyData.array;
    runtime_memmove();
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
