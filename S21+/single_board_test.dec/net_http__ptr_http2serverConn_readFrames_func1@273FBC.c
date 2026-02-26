// net/http.(*http2serverConn).readFrames.func1
void __gostk net_http__ptr_http2serverConn_readFrames_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char elem; // [sp+Ch] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  runtime_chansend1(*(runtime_hchan_0 **)(v0 + 4), &elem);
}
