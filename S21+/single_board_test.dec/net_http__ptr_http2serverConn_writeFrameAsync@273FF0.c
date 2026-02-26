// net/http.(*http2serverConn).writeFrameAsync
void __gostk net_http__ptr_http2serverConn_writeFrameAsync(
        net_http_http2serverConn_0 *sc,
        net_http_http2FrameWriteRequest_0 wr,
        net_http_http2writeData *wd)
{
  int v3; // r10
  int v4; // r1
  net_http_http2serverConn_0 *v5; // r0
  internal_abi_ITab *tab; // r2
  error_0 v7; // r0
  void *v8; // [sp+14h] [bp-1Ch]
  net_http_http2FrameWriteRequest_0 elem; // [sp+18h] [bp-18h] BYREF
  error_0 v10; // [sp+28h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = sc;
  tab = sc->srv->group.tab;
  if ( tab )
  {
    ((void (__gostk *)(void *))tab[1].Type)(sc->srv->group.data);
    v5 = sc;
  }

  if ( wd )
  {
    v7 = net_http__ptr_http2Framer_endWrite(v5->framer);
  }
  else
  {
    v7.tab = (internal_abi_ITab *)((int (__gostk *)(void *, RTYPE **, net_http_http2serverConn_0 *))wr.write.tab[1].Inter)(
                                    wr.write.data,
                                    go_itab__ptr_net_http_http2serverConn_comma_net_http_http2writeContext,
                                    v5);
    v7.data = v8;
  }

  elem = wr;
  v10 = v7;
  runtime_chansend1((runtime_hchan_0 *)sc->wroteFrameCh, &elem);
}
