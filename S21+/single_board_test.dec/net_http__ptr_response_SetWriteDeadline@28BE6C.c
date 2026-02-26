// net/http.(*response).SetWriteDeadline
error_0 __gostk net_http__ptr_response_SetWriteDeadline(net_http_response_0 *c, time_Time deadline)
{
  int v2; // r10
  int v3; // r1
  _ptr_internal_abi_Type Type; // r3
  int v5; // r0
  void (__fastcall *v6)(int); // r3
  void *data; // [sp+4h] [bp-20h]
  error_0 v10; // 0:^1C.8

  v3 = *(_DWORD *)(v2 + 8);
  Type = c->conn->rwc.tab[2].Type;
  data = c->conn->rwc.data;
  v5 = ((int (*)(void))loc_8F0AC)();
  v6(v5);
  return v10;
}
