// type:.eq.net/http.http2FrameWriteRequest
bool __gostk type__eq_net_http_http2FrameWriteRequest(
        net_http_http2FrameWriteRequest_0 *p,
        net_http_http2FrameWriteRequest_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->write.tab == q->write.tab
      && runtime_ifaceeq(p->write.tab, p->write.data, q->write.data)
      && q->stream == p->stream
      && q->done == p->done;
}
