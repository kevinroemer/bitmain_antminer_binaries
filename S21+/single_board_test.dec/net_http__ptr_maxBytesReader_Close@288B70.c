// net/http.(*maxBytesReader).Close
error_0 __gostk net_http__ptr_maxBytesReader_Close(net_http_maxBytesReader_0 *l)
{
  int v1; // r10
  int v2; // r1
  void *data; // [sp+4h] [bp-Ch]
  error_0 v6; // 0:^8.8

  v2 = *(_DWORD *)(v1 + 8);
  data = l->r.data;
  ((void (*)(void))l->r.tab->Fun[0])();
  return v6;
}
