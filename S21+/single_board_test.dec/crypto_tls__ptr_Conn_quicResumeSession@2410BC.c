// crypto/tls.(*Conn).quicResumeSession
error_0 __gostk crypto_tls__ptr_Conn_quicResumeSession(crypto_tls_Conn_0 *c, crypto_tls_SessionState_0 *session)
{
  crypto_tls_QUICEvent **v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_quicState_0 *quic; // r4
  unsigned int oldCap; // r5
  unsigned int v7; // r6
  crypto_tls_QUICEvent *oldPtr; // r7
  crypto_tls_QUICEvent *array; // r1
  int len; // r2
  crypto_tls_quicState_0 *v11; // r3
  crypto_tls_Conn_0 *v12; // r3
  error_0 newLen; // [sp+8h] [bp-44h]
  runtime_slice v14; // [sp+18h] [bp-34h]
  crypto_tls_quicState_0 *v15; // [sp+2Ch] [bp-20h]
  _DWORD src[7]; // [sp+30h] [bp-1Ch] BYREF
  error_0 result; // [sp+58h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB4)(0, src);
  src[0] = 8;
  src[6] = session;
  quic = c->quic;
  oldCap = quic->events.cap;
  v7 = quic->events.len + 1;
  oldPtr = (crypto_tls_QUICEvent *)quic->events.array;
  if ( oldCap < v7 )
  {
    v15 = c->quic;
    v14 = runtime_growslice(oldPtr, v7, oldCap, 1, (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
    array = (crypto_tls_QUICEvent *)v14.array;
    len = v14.len;
    v11 = v15;
    v15->events.cap = v14.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = array;
      v2[1] = (crypto_tls_QUICEvent *)v11->events.array;
    }

    v11->events.array = (crypto_tls_QUICEvent_0 *)array;
    quic = v11;
    v7 = len;
    oldPtr = array;
  }

  quic->events.len = v7;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, &oldPtr[v7 - 1], src);
  }

  ((void (*)(void))loc_8F09C)();
  v12->quic->waitingForDrain = 1;
  while ( v12->quic->waitingForDrain )
  {
    newLen = crypto_tls__ptr_Conn_quicWaitForSignal(v12);
    if ( newLen.tab )
    {
      return newLen;
    }

    v12 = c;
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
