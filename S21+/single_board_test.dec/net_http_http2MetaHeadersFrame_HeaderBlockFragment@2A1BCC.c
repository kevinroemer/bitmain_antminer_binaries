// net/http.http2MetaHeadersFrame.HeaderBlockFragment
_slice_uint8 __gostk net_http_http2MetaHeadersFrame_HeaderBlockFragment(net_http_http2MetaHeadersFrame f)
{
  int v1; // r10
  int v2; // r1
  interface__0 **v3; // r1
  signed __int32 len; // r1
  signed __int32 cap; // r2
  interface__0 e; // [sp+4h] [bp-8h] BYREF
  _slice_uint8 result; // [sp+24h] [bp+18h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(interface__0 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &f == (net_http_http2MetaHeadersFrame *)*v3 )
    {
      *v3 = &e;
    }
  }

  if ( !f.http2HeadersFrame->http2FrameHeader.valid )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = (void *)&sFrameAccessorC;
    runtime_gopanic(e);
  }

  len = f.http2HeadersFrame->headerFragBuf.len;
  cap = f.http2HeadersFrame->headerFragBuf.cap;
  result.array = f.http2HeadersFrame->headerFragBuf.array;
  result.len = len;
  result.cap = cap;
  return result;
}
