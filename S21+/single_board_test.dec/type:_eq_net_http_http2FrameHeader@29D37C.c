// type:.eq.net/http.http2FrameHeader
bool __gostk type__eq_net_http_http2FrameHeader(net_http_http2FrameHeader *p, net_http_http2FrameHeader *q)
{
  return p->valid ^ q->valid ^ 1
      && q->Type == p->Type
      && p->Flags == q->Flags
      && q->Length == p->Length
      && q->StreamID == p->StreamID;
}
