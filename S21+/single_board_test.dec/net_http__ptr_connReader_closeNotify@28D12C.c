// net/http.(*connReader).closeNotify
void __gostk net_http__ptr_connReader_closeNotify(net_http_connReader_0 *cr)
{
  int v1; // r10
  int v2; // r1
  net_http_Server_0 *server; // r11
  runtime_hchan_0 **elem; // [sp+8h] [bp-Ch]
  int v5; // [sp+Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  server = cr->conn->server;
  sync_atomic_LoadPointer();
  if ( elem )
  {
    sync_atomic_SwapUint32();
    if ( !v5 )
    {
      runtime_chansend1(elem[36], &_f64_0000000000000001);
    }
  }
}
