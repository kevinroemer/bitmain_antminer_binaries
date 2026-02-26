// net/http.(*http2bufferedWriter).Flush
error_0 __gostk net_http__ptr_http2bufferedWriter_Flush(net_http_http2bufferedWriter_0 *w)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  bufio_Writer_0 *b; // r1
  bufio_Writer_0 *v5; // r0
  uint8 *v6; // r0
  bufio_Writer_0 *v7; // r2
  internal_abi_ITab *v8; // r1
  uint8 *data; // r4
  net_http_http2bufferedWriter_0 *v10; // r0
  bufio_Writer_0 *v11; // r1
  uint8 *v12; // r1
  error_0 len; // [sp+8h] [bp-18h]
  interface__0 lena; // [sp+8h] [bp-18h]
  error_0 err_tab; // [sp+14h] [bp-Ch]
  bufio_Writer_0 *bw; // [sp+1Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  b = w->bw;
  if ( !b )
  {
    return 0;
  }

  bw = w->bw;
  len = bufio__ptr_Writer_Flush(b);
  v5 = bw;
  err_tab = len;
  if ( !bw->buf.array )
  {
    v6 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
    v7 = bw;
    bw->buf.len = 4096;
    bw->buf.cap = 4096;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v6;
      v1[1] = v7->buf.array;
    }

    v7->buf.array = v6;
    v5 = v7;
  }

  v8 = nullptr;
  v5->err.tab = nullptr;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    data = (uint8 *)v5->err.data;
    runtime_gcWriteBarrier2();
    *v1 = data;
    v1[1] = (uint8 *)v5->wr.data;
  }

  v5->err.data = nullptr;
  v5->n = 0;
  v5->wr.tab = v8;
  v5->wr.data = nullptr;
  lena._type = (internal_abi_Type *)&RTYPE__ptr_bufio_Writer;
  lena.data = v5;
  sync__ptr_Pool_Put(&net_http_http2bufWriterPool, lena);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v11 = w->bw;
    runtime_gcWriteBarrier1();
    *v1 = v12;
  }
  else
  {
    v10 = w;
  }

  v10->bw = nullptr;
  return err_tab;
}
