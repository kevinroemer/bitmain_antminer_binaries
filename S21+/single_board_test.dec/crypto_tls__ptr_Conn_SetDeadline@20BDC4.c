// crypto/tls.(*Conn).SetDeadline
error_0 __gostk crypto_tls__ptr_Conn_SetDeadline(crypto_tls_Conn_0 *c, time_Time t)
{
  int v2; // r10
  int v3; // r1
  uintptr v4; // r3
  int v5; // r0
  void (__fastcall *v6)(int); // r3
  void *data; // [sp+4h] [bp-20h]
  error_0 v10; // 0:^1C.8

  v3 = *(_DWORD *)(v2 + 8);
  v4 = c->conn.tab[1].Fun[0];
  data = c->conn.data;
  v5 = ((int (*)(void))loc_8F0AC)();
  v6(v5);
  return v10;
}
