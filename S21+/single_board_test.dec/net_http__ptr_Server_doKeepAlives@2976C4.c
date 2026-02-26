// net/http.(*Server).doKeepAlives
bool __gostk net_http__ptr_Server_doKeepAlives(net_http_Server_0 *s)
{
  int v1; // r10
  int v2; // r1
  int str_low; // r11
  int v5; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  str_low = SLOBYTE(s->Addr.str);
  sync_atomic_LoadUint32();
  if ( v5 )
  {
    return 0;
  }

  sync_atomic_LoadUint32();
  return 1;
}
