// net/http.(*conn).readRequest.func1
void __gostk net_http__ptr_conn_readRequest_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // r0
  void *data; // r0
  time_Time v5; // [sp+4h] [bp-54h] BYREF
  time_Time v6; // [sp+20h] [bp-38h]
  unsigned int d_low4; // [sp+34h] [bp-24h]
  unsigned int v8; // [sp+38h] [bp-20h]
  void (*Type)(void); // [sp+3Ch] [bp-1Ch]
  net_http_conn_0 *c; // [sp+40h] [bp-18h]
  char v11; // [sp+44h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  d_low4 = *(_DWORD *)(v0 + 8);
  v8 = *(_DWORD *)(v0 + 12);
  c = *(net_http_conn_0 **)(v0 + 4);
  v5 = time_Now();
  v3 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, char *, time_Time *))loc_8F0AC)(v3, &v11, &v5);
  v6 = time_Time_Add(v5, __SPAIR64__(v8, d_low4));
  ((void (*)(void))loc_8F0AC)();
  data = c->rwc.data;
  Type = (void (*)(void))c->rwc.tab[2].Type;
  HIDWORD(v5.wall) = ((int (__gostk *)(void *))loc_8F0AC)(data);
  Type();
}
