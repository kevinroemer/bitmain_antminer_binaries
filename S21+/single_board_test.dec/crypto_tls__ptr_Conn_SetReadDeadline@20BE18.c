// crypto/tls.(*Conn).SetReadDeadline
error_0 __gostk crypto_tls__ptr_Conn_SetReadDeadline(crypto_tls_Conn_0 *c, time_Time t)
{
  int v2; // r10
  int v3; // r1
  _ptr_internal_abi_InterfaceType Inter; // r3
  int v5; // r0
  void (__fastcall *v6)(int); // r3
  void *data; // [sp+4h] [bp-20h]
  error_0 v10; // 0:^1C.8

  v3 = *(_DWORD *)(v2 + 8);
  Inter = c->conn.tab[2].Inter;
  data = c->conn.data;
  v5 = ((int (*)(void))loc_8F0AC)();
  v6(v5);
  return v10;
}
