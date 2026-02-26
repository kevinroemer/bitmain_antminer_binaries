// net/http.(*http2responseWriter).handlerDone
void __gostk net_http__ptr_http2responseWriter_handlerDone(net_http_http2responseWriter_0 *w)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_http2responseWriter_0 *v4; // r0
  net_http_http2responseWriterState_0 *v5; // r1
  int v6; // r1
  interface__0 x; // [sp+8h] [bp-Ch]
  net_http_http2responseWriterState_0 *rws; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  rws = w->rws;
  w->rws->handlerDone = 1;
  net_http__ptr_http2responseWriter_FlushError(w);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v5 = w->rws;
    runtime_gcWriteBarrier1();
    *v1 = v6;
  }
  else
  {
    v4 = w;
  }

  v4->rws = nullptr;
  x._type = (internal_abi_Type *)&RTYPE__ptr_net_http_http2responseWriterState;
  x.data = rws;
  sync__ptr_Pool_Put(&net_http_http2responseWriterStatePool, x);
}
