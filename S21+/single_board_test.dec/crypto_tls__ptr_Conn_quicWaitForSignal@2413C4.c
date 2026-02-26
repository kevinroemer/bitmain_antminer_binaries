// crypto/tls.(*Conn).quicWaitForSignal
error_0 __gostk crypto_tls__ptr_Conn_quicWaitForSignal(crypto_tls_Conn_0 *c)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int tab_low; // r11
  runtime_hchan_0 *v5; // r2
  int v6; // r3
  crypto_tls_quicState_0 *quic; // r3
  runtime_hchan_0 *signalc; // r4
  _chan_left_chan_struct__0 cancelc; // r3
  int v10; // r3
  crypto_tls_quicState_0 *v11; // r0
  uint8 *array; // r1
  int v13; // r1
  char v14; // [sp+27h] [bp-41h] BYREF
  uint16 v15[4]; // [sp+28h] [bp-40h] BYREF
  uint16 order0[4]; // [sp+30h] [bp-38h] BYREF
  _DWORD v17[3]; // [sp+38h] [bp-30h] BYREF
  runtime_scase v18; // [sp+44h] [bp-24h] BYREF
  int v19; // [sp+4Ch] [bp-1Ch]
  runtime_scase cas0; // [sp+54h] [bp-14h] BYREF
  int v21; // [sp+5Ch] [bp-Ch]
  void (**v22)(void); // [sp+64h] [bp-4h]
  error_0 result; // [sp+70h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v22 = nullptr;
  v14 = 0;
  tab_low = SLOBYTE(c->conn.tab);
  v17[2] = &c->handshakeMutex;
  sync__ptr_Mutex_Unlock(&c->handshakeMutex);
  v17[0] = crypto_tls__ptr_Conn_quicWaitForSignal_deferwrap1;
  v17[1] = &c->handshakeMutex;
  v22 = (void (**)(void))v17;
  v14 = 1;
  ((void (__fastcall *)(_DWORD, runtime_scase *, chan_struct__0, _chan_left_chan_struct__0))loc_8ECC0)(
    0,
    &cas0,
    c->quic->blockedc,
    c->quic->cancelc);
  cas0.c = v5;
  cas0.elem = &v14;
  v21 = v6;
  if ( runtime_selectgo(&cas0, order0, nullptr, 1, 1, 1)._r0 )
  {
    goto LABEL_x5C4;
  }

  quic = c->quic;
  signalc = (runtime_hchan_0 *)quic->signalc;
  cancelc = quic->cancelc;
  ((void (__fastcall *)(_DWORD, runtime_scase *))loc_8ECC0)(0, &v18);
  v18.c = signalc;
  v18.elem = &v14;
  v19 = v10;
  if ( runtime_selectgo(&v18, v15, nullptr, 1, 1, 1)._r0 )
  {
LABEL_x5C4:
    result = crypto_tls__ptr_Conn_sendAlertLocked(c, 0);
    v14 = 0;
    (*v22)();
  }
  else
  {
    bytes__ptr_Buffer_Write(&c->hand, c->quic->readbuf);
    v11 = c->quic;
    v11->readbuf.len = 0;
    v11->readbuf.cap = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      array = v11->readbuf.array;
      runtime_gcWriteBarrier1();
      *v1 = v13;
    }

    v11->readbuf.array = nullptr;
    v14 = 0;
    (*v22)();
    return 0;
  }

  return result;
}
