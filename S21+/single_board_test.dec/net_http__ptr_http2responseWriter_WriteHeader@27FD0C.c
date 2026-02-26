// net/http.(*http2responseWriter).WriteHeader
void __gostk net_http__ptr_http2responseWriter_WriteHeader(net_http_http2responseWriter_0 *w, int code)
{
  int v2; // r10
  int v3; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !w->rws )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sWriteheaderCal;
    runtime_gopanic(e);
  }

  net_http__ptr_http2responseWriterState_writeHeader(w->rws, code);
}
