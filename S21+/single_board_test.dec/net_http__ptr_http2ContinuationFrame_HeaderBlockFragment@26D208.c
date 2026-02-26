// net/http.(*http2ContinuationFrame).HeaderBlockFragment
_slice_uint8 __gostk net_http__ptr_http2ContinuationFrame_HeaderBlockFragment(net_http_http2ContinuationFrame *f)
{
  int v1; // r10
  int v2; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !f->http2FrameHeader.valid )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = (void *)&sFrameAccessorC;
    runtime_gopanic(e);
  }

  return f->headerFragBuf;
}
