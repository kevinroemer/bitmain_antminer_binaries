// net/http.(*http2serverConn).startFrameWrite.gowrap1
void __gostk net_http__ptr_http2serverConn_startFrameWrite_gowrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  net_http_http2serverConn_0 ***v3; // r1
  internal_abi_ITab *v4; // r0
  void *v5; // r1
  net_http_http2stream_0 *v6; // r2
  hchan<error> *v7; // r3
  net_http_http2writeData *wd; // r4
  net_http_http2serverConn_0 *sc; // [sp+4h] [bp-18h] BYREF
  net_http_http2FrameWriteRequest_0 wr; // [sp+8h] [bp-14h]
  char v11; // [sp+20h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2serverConn_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v11 == (char *)*v3 )
    {
      *v3 = &sc;
    }
  }

  v4 = *(internal_abi_ITab **)(v0 + 8);
  v5 = *(void **)(v0 + 12);
  v6 = *(net_http_http2stream_0 **)(v0 + 16);
  v7 = *(hchan<error> **)(v0 + 20);
  wd = *(net_http_http2writeData **)(v0 + 24);
  sc = *(net_http_http2serverConn_0 **)(v0 + 4);
  wr.write.tab = v4;
  wr.write.data = v5;
  wr.stream = v6;
  wr.done = v7;
  net_http__ptr_http2serverConn_writeFrameAsync(sc, wr, wd);
}
