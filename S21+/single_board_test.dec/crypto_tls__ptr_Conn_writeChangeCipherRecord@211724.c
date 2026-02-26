// crypto/tls.(*Conn).writeChangeCipherRecord
error_0 __gostk crypto_tls__ptr_Conn_writeChangeCipherRecord(crypto_tls_Conn_0 *c)
{
  int v1; // r10
  int v2; // r1
  int tab_low; // r11
  uint8 *data; // [sp+8h] [bp-30h]
  _slice_uint8 data_4; // [sp+Ch] [bp-2Ch]
  _DWORD v6[2]; // [sp+2Ch] [bp-Ch] BYREF
  void (**v7)(void); // [sp+34h] [bp-4h]
  error_0 result; // [sp+40h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v7 = nullptr;
  tab_low = SLOBYTE(c->conn.tab);
  sync__ptr_Mutex_Lock(&c->out.Mutex);
  v6[0] = crypto_tls__ptr_Conn_writeChangeCipherRecord_deferwrap1;
  v6[1] = &c->out;
  v7 = (void (**)(void))v6;
  data = (uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__1_uint8);
  *data = 1;
  data_4.array = data;
  *(_QWORD *)&data_4.len = 4294967297LL;
  result = crypto_tls__ptr_Conn_writeRecordLocked(c, 20u, data_4)._r1;
  (*v7)();
  return result;
}
