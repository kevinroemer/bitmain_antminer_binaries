// net/http.(*http2flushFrameWriter).writeFrame
error_0 __gostk net_http__ptr_http2flushFrameWriter_writeFrame(
        net_http_http2flushFrameWriter *_p0,
        net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  net_http_http2flushFrameWriter ***v4; // r1
  void (*Inter)(void); // r0
  void *data; // [sp+4h] [bp-Ch] BYREF
  error_0 v7; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2flushFrameWriter ****)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == *v4 )
    {
      *v4 = (net_http_http2flushFrameWriter **)&data;
    }
  }

  if ( !_p0 )
  {
    runtime_panicwrap();
  }

  Inter = (void (*)(void))ctx.tab[1].Inter;
  data = ctx.data;
  Inter();
  return v7;
}
