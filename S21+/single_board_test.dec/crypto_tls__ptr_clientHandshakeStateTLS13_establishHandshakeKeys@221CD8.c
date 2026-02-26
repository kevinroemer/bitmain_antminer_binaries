// crypto/tls.(*clientHandshakeStateTLS13).establishHandshakeKeys
error_0 __gostk crypto_tls__ptr_clientHandshakeStateTLS13_establishHandshakeKeys(
        crypto_tls_clientHandshakeStateTLS13 *hs)
{
  int v1; // r10
  int v2; // r1
  crypto_tls_serverHelloMsg *serverHello; // r1
  int len; // r4
  crypto_tls_clientHandshakeStateTLS13 *v5; // r2
  crypto_tls_serverHelloMsg *v6; // r3
  void *v7; // r5
  int v8; // r6
  unsigned int v9; // r7
  crypto_internal_mlkem768_DecapsulationKey *kyber; // r4
  unsigned int v11; // r1
  signed __int32 cap; // r0
  unsigned int v13; // r3
  int v14; // r4
  signed __int32 v15; // r3
  signed __int32 v16; // r4
  uint8 *array; // r8
  crypto_tls_Conn_0 *v18; // r0
  uint16 id; // r4
  crypto_tls_Conn_0 *v20; // r2
  uint8 *v21; // r4
  __int64 v22; // r6
  crypto_tls_quicState_0 *quic; // r8
  unsigned int v24; // r9
  unsigned int v25; // r12
  crypto_tls_QUICEvent *v26; // lr
  crypto_tls_QUICEvent *v27; // r1
  unsigned int v28; // r2
  crypto_tls_QUICEvent **v29; // r3
  crypto_tls_Conn_0 *v30; // r8
  int v31; // r3
  uint16 v32; // r2
  crypto_tls_quicState_0 *v33; // r12
  unsigned int v34; // lr
  unsigned int v35; // r1
  crypto_tls_QUICEvent *v36; // r2
  internal_abi_ITab *v37; // r1
  unsigned int v38; // r2
  void **p_array; // r3
  crypto_tls_QUICEvent *v40; // lr
  crypto_tls_QUICEvent *v41; // r2
  crypto_tls_clientHandshakeStateTLS13 *v42; // r3
  crypto_tls_clientHelloMsg *hello; // r1
  crypto_tls_clientHelloMsg *v44; // r3
  internal_abi_ITab *v45; // r2
  crypto_tls_clientHandshakeStateTLS13 *v46; // r3
  _BYTE remote[40]; // [sp+8h] [bp-90h] BYREF
  unsigned int v48; // [sp+30h] [bp-68h]
  int oldCap; // [sp+34h] [bp-64h]
  __int64 v50; // [sp+38h] [bp-60h]
  __int64 v51; // [sp+44h] [bp-54h]
  __int64 v52; // [sp+50h] [bp-48h]
  void *oldPtr; // [sp+58h] [bp-40h]
  uint8 *serverSecret_array; // [sp+5Ch] [bp-3Ch]
  uint8 *handshakeSecret_array; // [sp+64h] [bp-34h]
  uint8 *clientSecret_array; // [sp+6Ch] [bp-2Ch]
  crypto_tls_Conn_0 *c; // [sp+70h] [bp-28h]
  int src; // [sp+74h] [bp-24h] BYREF
  int v59; // [sp+78h] [bp-20h]
  _slice_uint8 v60; // [sp+7Ch] [bp-1Ch]
  uint16 v61; // [sp+88h] [bp-10h]
  crypto_tls_QUICEvent *v62; // [sp+90h] [bp-8h]
  crypto_tls_quicState_0 *v63; // [sp+94h] [bp-4h]
  error_0 result; // [sp+A0h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  serverHello = hs->serverHello;
  c = hs->c;
  len = serverHello->serverShare.data.len;
  if ( serverHello->serverShare.group == 25497 )
  {
    if ( len != 1120 )
    {
      crypto_tls__ptr_Conn_sendAlert(hs->c, 47u);
      *(_DWORD *)remote = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      *(_DWORD *)(*(_DWORD *)remote + 4) = 29;
      **(_DWORD **)remote = "tls: invalid server key share";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = *(void **)remote;
      return result;
    }

    len = 32;
  }

  *(_DWORD *)&remote[12] = ((int (__gostk *)(void *, uint8 *, int, signed __int32))hs->keyShareKeys->ecdhe->curve.tab[1].Type)(
                             hs->keyShareKeys->ecdhe->curve.data,
                             serverHello->serverShare.data.array,
                             len,
                             serverHello->serverShare.data.cap);
  if ( *(_DWORD *)&remote[16]
    || (*(retval_16DD84 *)&remote[4] = crypto_ecdh__ptr_PrivateKey_ECDH(
                                         hs->keyShareKeys->ecdhe,
                                         *(crypto_ecdh_PublicKey_0 **)&remote[12]),
        *(_DWORD *)&remote[16]) )
  {
    crypto_tls__ptr_Conn_sendAlert(c, 47u);
    *(_DWORD *)remote = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *(_DWORD *)(*(_DWORD *)remote + 4) = 29;
    **(_DWORD **)remote = "tls: invalid server key share";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = *(void **)remote;
  }
  else
  {
    v5 = hs;
    v6 = hs->serverHello;
    v7 = *(void **)&remote[4];
    v8 = *(_DWORD *)&remote[12];
    v9 = *(_DWORD *)&remote[8];
    if ( v6->serverShare.group == 25497 )
    {
      kyber = hs->keyShareKeys->kyber;
      if ( !kyber )
      {
        return crypto_tls__ptr_Conn_sendAlert(c, 80u);
      }

      v11 = v6->serverShare.data.len;
      if ( v11 < 32 )
      {
        runtime_panicSliceB();
      }

      oldCap = *(_DWORD *)&remote[12];
      v48 = *(_DWORD *)&remote[8];
      oldPtr = *(void **)&remote[4];
      cap = v6->serverShare.data.cap;
      *(_DWORD *)remote = &v6->serverShare.data.array[((32 - cap) >> 31) & 0x20];
      *(_DWORD *)&remote[4] = v11 - 32;
      *(_DWORD *)&remote[8] = cap - 32;
      *(retval_23EA80 *)&remote[12] = crypto_tls_kyberDecapsulate(kyber, *(_slice_uint8 *)remote);
      if ( *(_DWORD *)&remote[24] )
      {
        crypto_tls__ptr_Conn_sendAlert(c, 47u);
        *(_DWORD *)remote = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        *(_DWORD *)(*(_DWORD *)remote + 4) = 35;
        **(_DWORD **)remote = "tls: invalid Kyber server key share";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = *(void **)remote;
        return result;
      }

      v13 = v48 + *(_DWORD *)&remote[16];
      v14 = oldCap;
      if ( oldCap < v48 + *(_DWORD *)&remote[16] )
      {
        *(runtime_slice *)&remote[16] = runtime_growslice(
                                          oldPtr,
                                          v48 + *(_DWORD *)&remote[16],
                                          oldCap,
                                          *(int *)&remote[16],
                                          (internal_abi_Type *)&RTYPE_uint8);
        v7 = *(void **)&remote[16];
        v13 = *(_DWORD *)&remote[20];
        v14 = *(_DWORD *)&remote[24];
      }
      else
      {
        v7 = oldPtr;
      }

      v48 = v13;
      runtime_memmove();
      v5 = hs;
      v9 = v48;
      v8 = v14;
    }

    c->curveID = v5->serverHello->serverShare.group;
    v15 = v5->earlySecret.len;
    v16 = v5->earlySecret.cap;
    array = v5->earlySecret.array;
    if ( !v5->usingPSK )
    {
      memset(remote, 0, 24);
      *(_slice_uint8 *)&remote[24] = crypto_tls__ptr_cipherSuiteTLS13_extract(
                                       v5->suite,
                                       *(_slice_uint8 *)remote,
                                       *(_slice_uint8 *)&remote[12]);
      array = *(uint8 **)&remote[24];
      v15 = *(_DWORD *)&remote[28];
      v16 = *(_DWORD *)&remote[32];
      v5 = hs;
    }

    *(_DWORD *)remote = array;
    *(_QWORD *)&remote[4] = __PAIR64__(v16, v15);
    *(_DWORD *)&remote[12] = "derived";
    *(_DWORD *)&remote[16] = 7;
    *(_slice_uint8 *)&remote[28] = crypto_tls__ptr_cipherSuiteTLS13_deriveSecret(
                                     v5->suite,
                                     *(_slice_uint8 *)remote,
                                     *(string *)&remote[12],
                                     0);
    *(_DWORD *)remote = v7;
    *(_QWORD *)&remote[4] = __PAIR64__(v8, v9);
    *(_slice_uint8 *)&remote[24] = crypto_tls__ptr_cipherSuiteTLS13_extract(
                                     hs->suite,
                                     *(_slice_uint8 *)remote,
                                     *(_slice_uint8 *)&remote[28]);
    handshakeSecret_array = *(uint8 **)&remote[24];
    v51 = *(_QWORD *)&remote[28];
    *(_DWORD *)remote = *(_DWORD *)&remote[24];
    *(_QWORD *)&remote[4] = *(_QWORD *)&remote[28];
    *(_DWORD *)&remote[12] = "c hs traffic";
    *(_DWORD *)&remote[16] = 12;
    *(_slice_uint8 *)&remote[28] = crypto_tls__ptr_cipherSuiteTLS13_deriveSecret(
                                     hs->suite,
                                     *(_slice_uint8 *)remote,
                                     *(string *)&remote[12],
                                     hs->transcript);
    clientSecret_array = *(uint8 **)&remote[28];
    v52 = *(_QWORD *)&remote[32];
    crypto_tls__ptr_halfConn_setTrafficSecret(&c->out, hs->suite, 2, *(_slice_uint8 *)&remote[28]);
    *(_DWORD *)remote = handshakeSecret_array;
    *(_QWORD *)&remote[4] = v51;
    *(_DWORD *)&remote[12] = "s hs traffic";
    *(_DWORD *)&remote[16] = 12;
    *(_slice_uint8 *)&remote[28] = crypto_tls__ptr_cipherSuiteTLS13_deriveSecret(
                                     hs->suite,
                                     *(_slice_uint8 *)remote,
                                     *(string *)&remote[12],
                                     hs->transcript);
    serverSecret_array = *(uint8 **)&remote[28];
    v50 = *(_QWORD *)&remote[32];
    crypto_tls__ptr_halfConn_setTrafficSecret(&c->in, hs->suite, 2, *(_slice_uint8 *)&remote[28]);
    v18 = c;
    if ( c->quic )
    {
      if ( c->hand.buf.len != c->hand.off )
      {
        crypto_tls__ptr_Conn_sendAlert(c, 10u);
        v18 = c;
      }

      id = hs->suite->id;
      ((void (__fastcall *)(_DWORD, int *, crypto_tls_Conn_0 *))loc_8ECB4)(0, &src, v18);
      src = 2;
      v59 = 2;
      v61 = id;
      v21 = clientSecret_array;
      v60.array = clientSecret_array;
      v22 = v52;
      *(_QWORD *)&v60.len = v52;
      quic = v20->quic;
      v24 = quic->events.cap;
      v25 = quic->events.len + 1;
      v26 = (crypto_tls_QUICEvent *)quic->events.array;
      if ( v24 < v25 )
      {
        v63 = v20->quic;
        *(runtime_slice *)&remote[16] = runtime_growslice(
                                          v26,
                                          v25,
                                          v24,
                                          1,
                                          (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
        v27 = *(crypto_tls_QUICEvent **)&remote[16];
        v28 = *(_DWORD *)&remote[20];
        v29 = (crypto_tls_QUICEvent **)v63;
        v63->events.cap = *(_DWORD *)&remote[24];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          quic->events.array = (crypto_tls_QUICEvent_0 *)v27;
          quic->events.len = (int)*v29;
        }

        *v29 = v27;
        v21 = clientSecret_array;
        v22 = v52;
        quic = (crypto_tls_quicState_0 *)v29;
        v25 = v28;
        v26 = v27;
        v20 = c;
      }

      quic->events.len = v25;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v62 = &v26[v25 - 1];
        runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, v62, &src);
        v20 = c;
        v21 = clientSecret_array;
        v22 = v52;
      }

      v30 = v20;
      ((void (*)(void))loc_8F09C)();
      ((void (__fastcall *)(_DWORD, int *, _DWORD))loc_8ECB4)(0, &src, **(unsigned __int16 **)(v31 + 60));
      src = 1;
      v59 = 2;
      v61 = v32;
      v60 = *(_slice_uint8 *)&remote[28];
      v33 = v30->quic;
      v34 = v33->events.cap;
      v35 = v33->events.len + 1;
      v36 = (crypto_tls_QUICEvent *)v33->events.array;
      if ( v34 < v35 )
      {
        v63 = v30->quic;
        *(runtime_slice *)&remote[16] = runtime_growslice(
                                          v36,
                                          v35,
                                          v34,
                                          1,
                                          (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
        v37 = *(internal_abi_ITab **)&remote[16];
        v38 = *(_DWORD *)&remote[20];
        p_array = (void **)&v63->events.array;
        v63->events.cap = *(_DWORD *)&remote[24];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v30->conn.tab = v37;
          v30->conn.data = *p_array;
        }

        *p_array = v37;
        v21 = clientSecret_array;
        v22 = v52;
        v30 = c;
        v33 = (crypto_tls_quicState_0 *)p_array;
        v40 = (crypto_tls_QUICEvent *)v37;
        v35 = v38;
        v36 = v40;
      }

      v33->events.len = v35;
      v41 = &v36[v35 - 1];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v62 = v41;
        runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, v41, &src);
        v21 = clientSecret_array;
        v22 = v52;
        v30 = c;
      }

      ((void (*)(void))loc_8F09C)();
    }
    else
    {
      v42 = hs;
      v21 = clientSecret_array;
      v22 = v52;
      v30 = c;
    }

    hello = v42->hello;
    *(_DWORD *)remote = "CLIENT_HANDSHAKE_TRAFFIC_SECRET";
    *(_DWORD *)&remote[4] = 31;
    *(_slice_uint8 *)&remote[8] = hello->random;
    *(_DWORD *)&remote[20] = v21;
    *(_QWORD *)&remote[24] = v22;
    *(error_0 *)&remote[32] = crypto_tls__ptr_Config_writeKeyLog(
                                v30->config,
                                *(string *)remote,
                                *(_slice_uint8 *)&remote[8],
                                *(_slice_uint8 *)&remote[20]);
    if ( *(_DWORD *)&remote[32] )
    {
      goto LABEL_x261C;
    }

    v44 = hs->hello;
    *(_DWORD *)remote = "SERVER_HANDSHAKE_TRAFFIC_SECRET";
    *(_DWORD *)&remote[4] = 31;
    *(_slice_uint8 *)&remote[8] = v44->random;
    *(_DWORD *)&remote[20] = serverSecret_array;
    *(_QWORD *)&remote[24] = v50;
    *(error_0 *)&remote[32] = crypto_tls__ptr_Config_writeKeyLog(
                                c->config,
                                *(string *)remote,
                                *(_slice_uint8 *)&remote[8],
                                *(_slice_uint8 *)&remote[20]);
    if ( *(_DWORD *)&remote[32] )
    {
LABEL_x261C:
      crypto_tls__ptr_Conn_sendAlert(c, 80u);
      return *(error_0 *)&remote[32];
    }
    else
    {
      *(_DWORD *)remote = handshakeSecret_array;
      *(_QWORD *)&remote[4] = v51;
      *(_DWORD *)&remote[12] = "derived";
      *(_DWORD *)&remote[16] = 7;
      *(_slice_uint8 *)&remote[28] = crypto_tls__ptr_cipherSuiteTLS13_deriveSecret(
                                       hs->suite,
                                       *(_slice_uint8 *)remote,
                                       *(string *)&remote[12],
                                       0);
      memset(remote, 0, 12);
      *(_slice_uint8 *)&remote[24] = crypto_tls__ptr_cipherSuiteTLS13_extract(
                                       hs->suite,
                                       *(_slice_uint8 *)remote,
                                       *(_slice_uint8 *)&remote[28]);
      v45 = *(internal_abi_ITab **)&remote[24];
      v46 = hs;
      *(_QWORD *)&hs->masterSecret.len = *(_QWORD *)&remote[28];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v30->conn.tab = v45;
        v30->conn.data = v46->masterSecret.array;
      }

      v46->masterSecret.array = (uint8 *)v45;
      return 0;
    }
  }

  return result;
}
