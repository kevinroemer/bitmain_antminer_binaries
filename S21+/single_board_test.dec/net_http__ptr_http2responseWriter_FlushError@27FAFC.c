// net/http.(*http2responseWriter).FlushError
error_0 __gostk net_http__ptr_http2responseWriter_FlushError(net_http_http2responseWriter_0 *w)
{
  int v1; // r10
  int v2; // r1
  net_http_http2responseWriterState_0 *v3; // r0
  error_0 v4; // r0
  void *data; // r2
  interface__0 b[2]; // [sp+4h] [bp-30h] BYREF
  error_0 tab; // [sp+18h] [bp-1Ch]
  net_http_http2responseWriterState_0 *rws; // [sp+28h] [bp-Ch]
  void *v9; // [sp+30h] [bp-4h]
  error_0 result; // [sp+3Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = w->rws;
  if ( !w->rws )
  {
    b[0]._type = (internal_abi_Type *)&RTYPE_string;
    b[0].data = &sHeaderCalledAf;
    runtime_gopanic(b[0]);
  }

  if ( v3->bw->n <= 0 )
  {
    rws = w->rws;
    memset(&b[0].data, 0, 12);
    tab = net_http__ptr_http2responseWriterState_writeChunk(v3, *(_slice_uint8 *)&b[0].data).err;
    v4.tab = tab.tab;
    data = tab.data;
    if ( net_http_http2errStreamClosed.tab == tab.tab )
    {
      if ( runtime_ifaceeq(tab.tab, tab.data, net_http_http2errStreamClosed.data) )
      {
        v4.data = rws;
        v4.tab = rws->stream->closeErr.tab;
        data = rws->stream->closeErr.data;
      }
      else
      {
        v4.data = rws;
        v4.tab = tab.tab;
        data = tab.data;
      }
    }
    else
    {
      v4.data = rws;
    }

    if ( !v4.tab )
    {
      v9 = data;
      if ( runtime_selectnbrecv(nullptr, *(runtime_hchan_0 **)(*(_DWORD *)v4.data + 12)).selected )
      {
        v4.tab = rws->stream->closeErr.tab;
        data = rws->stream->closeErr.data;
      }
      else
      {
        v4.tab = nullptr;
        data = v9;
      }
    }
  }
  else
  {
    v4 = bufio__ptr_Writer_Flush(v3->bw);
    data = v4.data;
  }

  result.tab = v4.tab;
  result.data = data;
  return result;
}
