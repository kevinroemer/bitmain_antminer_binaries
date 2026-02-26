// crypto/tls.(*Conn).writeHandshakeRecord
retval_211568 __gostk crypto_tls__ptr_Conn_writeHandshakeRecord(
        crypto_tls_Conn_0 *c,
        crypto_tls_handshakeMessage_0 msg,
        crypto_tls_transcriptHash_0 transcript)
{
  int v3; // r10
  int v4; // r1
  int tab_low; // r11
  uint8 *v6; // r1
  __int64 v7; // r2
  int v8; // [sp+8h] [bp-3Ch]
  __int64 v9; // [sp+Ch] [bp-38h]
  _slice_uint8 v10; // [sp+Ch] [bp-38h]
  error_0 v11; // [sp+14h] [bp-30h]
  _DWORD v12[2]; // [sp+38h] [bp-Ch] BYREF
  void (**v13)(void); // [sp+40h] [bp-4h]
  retval_211568 result; // [sp+5Ch] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v13 = nullptr;
  tab_low = SLOBYTE(c->conn.tab);
  sync__ptr_Mutex_Lock(&c->out.Mutex);
  v12[0] = crypto_tls__ptr_Conn_writeHandshakeRecord_deferwrap1;
  v12[1] = &c->out;
  v13 = (void (**)(void))v12;
  v8 = ((int (__gostk *)(void *))msg.tab->Fun[0])(msg.data);
  v6 = (uint8 *)v8;
  v7 = v9;
  if ( v11.tab )
  {
    result._r0 = 0;
    result._r1 = v11;
    (*v13)();
  }
  else
  {
    if ( transcript.tab )
    {
      ((void (__gostk *)(void *))transcript.tab->Fun[0])(transcript.data);
      v6 = (uint8 *)v8;
      v7 = v9;
    }

    v10.array = v6;
    *(_QWORD *)&v10.len = v7;
    result = crypto_tls__ptr_Conn_writeRecordLocked(c, 22u, v10);
    (*v13)();
  }

  return result;
}
