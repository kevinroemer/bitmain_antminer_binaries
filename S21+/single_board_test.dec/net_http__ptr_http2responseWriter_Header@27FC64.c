// net/http.(*http2responseWriter).Header
net_http_Header_0 __gostk net_http__ptr_http2responseWriter_Header(net_http_http2responseWriter_0 *w)
{
  runtime_hmap **v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_http2responseWriterState_0 *v4; // r0
  runtime_hmap *v5; // r1
  interface__0 e; // [sp+4h] [bp-Ch]
  net_http_http2responseWriterState_0 *rws; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = w->rws;
  if ( !w->rws )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sHeaderCalledAf;
    runtime_gopanic(e);
  }

  if ( !v4->handlerHeader )
  {
    rws = w->rws;
    v5 = runtime_makemap_small();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v5;
      v4 = rws;
      v1[1] = (runtime_hmap *)rws->handlerHeader;
    }
    else
    {
      v4 = rws;
    }

    v4->handlerHeader = (net_http_Header_0)v5;
  }

  return v4->handlerHeader;
}
