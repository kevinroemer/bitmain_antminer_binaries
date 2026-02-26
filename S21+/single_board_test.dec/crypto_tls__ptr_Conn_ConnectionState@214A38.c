// crypto/tls.(*Conn).ConnectionState
crypto_tls_ConnectionState_0 __gostk crypto_tls__ptr_Conn_ConnectionState(crypto_tls_Conn_0 *c)
{
  int v1; // r10
  int v2; // r1
  int tab_low; // r11
  int v4; // r0
  int v5; // r0
  _DWORD v6[2]; // [sp+74h] [bp-70h] BYREF
  _BYTE v7[100]; // [sp+7Ch] [bp-68h] BYREF
  void (__fastcall **v8)(int); // [sp+E0h] [bp-4h]
  crypto_tls_ConnectionState_0 result; // [sp+ECh] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v8 = nullptr;
  ((void (__fastcall *)(_DWORD, crypto_tls_ConnectionState_0 *))loc_8EC6C)(0, &result);
  tab_low = SLOBYTE(c->conn.tab);
  sync__ptr_Mutex_Lock(&c->handshakeMutex);
  v6[0] = crypto_tls__ptr_Conn_ConnectionState_deferwrap1;
  v6[1] = &c->handshakeMutex;
  v8 = (void (__fastcall **)(int))v6;
  crypto_tls__ptr_Conn_connectionStateLocked(c);
  v4 = ((int (*)(void))loc_8F00C)();
  v5 = ((int (__fastcall *)(int, _BYTE *, crypto_tls_ConnectionState_0 *))loc_8F00C)(v4, v7, &result);
  (*v8)(v5);
  return result;
}
