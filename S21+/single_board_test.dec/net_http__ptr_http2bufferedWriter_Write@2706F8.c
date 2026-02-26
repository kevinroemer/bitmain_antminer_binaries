// net/http.(*http2bufferedWriter).Write
retval_2706F8 __gostk net_http__ptr_http2bufferedWriter_Write(net_http_http2bufferedWriter_0 *w, _slice_uint8 p)
{
  bufio_Writer_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2bufferedWriter_0 *v5; // r0
  internal_abi_ITab *tab; // r1
  bufio_Writer_0 *data; // r2
  bufio_Writer_0 *y; // r3
  uint8 *v9; // r0
  bufio_Writer_0 *v10; // r4
  interface__0 x; // [sp+8h] [bp-24h]
  internal_abi_ITab *v12; // [sp+20h] [bp-Ch]
  bufio_Writer_0 *v13; // [sp+24h] [bp-8h]
  bufio_Writer_0 *v14; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = w;
  if ( !w->bw )
  {
    x = sync__ptr_Pool_Get(&net_http_http2bufWriterPool);
    if ( x._type != &RTYPE__ptr_bufio_Writer )
    {
      runtime_panicdottypeE(
        x._type,
        (internal_abi_Type *)&RTYPE__ptr_bufio_Writer,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v5 = w;
    tab = w->w.tab;
    v12 = w->w.tab;
    data = (bufio_Writer_0 *)x.data;
    v14 = (bufio_Writer_0 *)x.data;
    y = (bufio_Writer_0 *)w->w.data;
    v13 = y;
    if ( w->w.tab == &go_itab__ptr_bufio_Writer_comma_io_Writer )
    {
      if ( runtime_ifaceeq((internal_abi_ITab *)&go_itab__ptr_bufio_Writer_comma_io_Writer, x.data, y) )
      {
        v5 = w;
        data = v14;

LABEL_x844:
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = data;
          v2[1] = v5->bw;
        }

        v5->bw = data;
        return bufio__ptr_Writer_Write(v5->bw, p);
      }

      v5 = w;
      tab = v12;
      data = v14;
      y = v13;
    }

    if ( !data->buf.array )
    {
      v9 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
      data = v14;
      v14->buf.len = 4096;
      v14->buf.cap = 4096;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = (bufio_Writer_0 *)v9;
        v2[1] = (bufio_Writer_0 *)data->buf.array;
      }

      data->buf.array = v9;
      v5 = w;
      tab = v12;
      y = v13;
    }

    data->err.tab = nullptr;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v10 = (bufio_Writer_0 *)data->err.data;
      runtime_gcWriteBarrier3();
      *v2 = v10;
      v2[1] = y;
      v2[2] = (bufio_Writer_0 *)data->wr.data;
    }

    data->err.data = nullptr;
    data->n = 0;
    data->wr.tab = tab;
    data->wr.data = y;
    goto LABEL_x844;
  }

  return bufio__ptr_Writer_Write(v5->bw, p);
}
