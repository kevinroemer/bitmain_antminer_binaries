// crypto/tls.(*Conn).sendAlert
error_0 __gostk crypto_tls__ptr_Conn_sendAlert(crypto_tls_Conn_0 *c, unsigned __int8 err)
{
  int v2; // r10
  int v3; // r1
  int tab_low; // r11
  _DWORD v5[3]; // [sp+18h] [bp-10h] BYREF
  void (**v6)(void); // [sp+24h] [bp-4h]
  error_0 result; // [sp+34h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v6 = nullptr;
  tab_low = SLOBYTE(c->conn.tab);
  v5[2] = &c->out;
  sync__ptr_Mutex_Lock(&c->out.Mutex);
  v5[0] = crypto_tls__ptr_Conn_sendAlert_deferwrap1;
  v5[1] = &c->out;
  v6 = (void (**)(void))v5;
  result = crypto_tls__ptr_Conn_sendAlertLocked(c, err);
  (*v6)();
  return result;
}
