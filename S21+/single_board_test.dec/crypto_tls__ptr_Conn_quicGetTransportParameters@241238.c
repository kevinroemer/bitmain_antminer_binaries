// crypto/tls.(*Conn).quicGetTransportParameters
retval_241238 __gostk crypto_tls__ptr_Conn_quicGetTransportParameters(crypto_tls_Conn_0 *c)
{
  crypto_tls_QUICEvent **v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_Conn_0 *v4; // r0
  crypto_tls_quicState_0 *quic; // r3
  unsigned int oldCap; // r4
  unsigned int v7; // r5
  crypto_tls_QUICEvent *oldPtr; // r6
  crypto_tls_QUICEvent *array; // r1
  int len; // r2
  _slice_uint8 *v11; // r1
  error_0 newLen; // [sp+8h] [bp-28h]
  runtime_slice v13; // [sp+18h] [bp-18h]
  crypto_tls_quicState_0 *v14; // [sp+2Ch] [bp-4h]
  retval_241238 result; // [sp+38h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = c;
  quic = c->quic;
  if ( !quic->transportParams.array )
  {
    oldCap = quic->events.cap;
    v7 = quic->events.len + 1;
    oldPtr = (crypto_tls_QUICEvent *)quic->events.array;
    if ( oldCap < v7 )
    {
      v14 = c->quic;
      v13 = runtime_growslice(oldPtr, v7, oldCap, 1, (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
      array = (crypto_tls_QUICEvent *)v13.array;
      len = v13.len;
      quic = v14;
      v14->events.cap = v13.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = array;
        v1[1] = (crypto_tls_QUICEvent *)quic->events.array;
      }

      quic->events.array = (crypto_tls_QUICEvent_0 *)array;
      v7 = len;
      oldPtr = array;
    }

    quic->events.len = v7;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, &oldPtr[v7 - 1], &unk_377B08);
    }

    ((void (*)(void))loc_8F09C)();
    v4 = c;
  }

  while ( 1 )
  {
    v11 = (_slice_uint8 *)v4->quic;
    if ( v11[23].array )
    {
      break;
    }

    newLen = crypto_tls__ptr_Conn_quicWaitForSignal(v4);
    if ( newLen.tab )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1 = newLen;
      return result;
    }

    v4 = c;
  }

  result._r0 = v11[23];
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
