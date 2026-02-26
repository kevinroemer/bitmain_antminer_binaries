// net/http.newBufioWriterSize
bufio_Writer_0 *__gostk net_http_newBufioWriterSize(io_Writer_0 w, int size)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  sync_Pool_0 *p; // r1
  bufio_Writer_0 *data; // r0
  internal_abi_ITab *tab; // r1
  uint8 *v9; // r0
  bufio_Writer_0 *v10; // r2
  void *v11; // r2
  void *v12; // r2
  uint8 *v13; // r2
  bufio_Writer_0 *v14; // r2
  bufio_Writer *p_bufio_Writer; // r0
  uint8 *v16; // r1
  void *v17; // r2
  interface__0 x; // [sp+8h] [bp-18h]
  signed __int32 v19; // [sp+14h] [bp-Ch]
  bufio_Writer_0 *v20; // [sp+18h] [bp-8h]
  uint8 *v21; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = size;
  if ( size == 2048 )
  {
    p = &net_http_bufioWriter2kPool;
  }

  else if ( size == 4096 )
  {
    p = &net_http_bufioWriter4kPool;
  }
  else
  {
    p = nullptr;
  }

  if ( p )
  {
    x = sync__ptr_Pool_Get(p);
    if ( x._type )
    {
      if ( x._type != &RTYPE__ptr_bufio_Writer )
      {
        runtime_panicdottypeE(
          x._type,
          (internal_abi_Type *)&RTYPE__ptr_bufio_Writer,
          (internal_abi_Type *)&RTYPE_interface_);
      }

      data = (bufio_Writer_0 *)x.data;
      v20 = (bufio_Writer_0 *)x.data;
      tab = w.tab;
      if ( w.tab == &go_itab__ptr_bufio_Writer_comma_io_Writer )
      {
        if ( runtime_ifaceeq((internal_abi_ITab *)&go_itab__ptr_bufio_Writer_comma_io_Writer, x.data, w.data) )
        {
          return v20;
        }

        data = v20;
        tab = w.tab;
      }

      if ( !data->buf.array )
      {
        v9 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
        v10 = v20;
        v20->buf.len = 4096;
        v20->buf.cap = 4096;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v9;
          v2[1] = v10->buf.array;
        }

        v10->buf.array = v9;
        data = v10;
        tab = w.tab;
      }

      data->err.tab = nullptr;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v12 = data->err.data;
        runtime_gcWriteBarrier3();
        *v2 = v13;
        v11 = w.data;
        v2[1] = (uint8 *)w.data;
        v2[2] = (uint8 *)data->wr.data;
      }
      else
      {
        v11 = w.data;
      }

      data->err.data = nullptr;
      data->n = 0;
      data->wr.tab = tab;
      data->wr.data = v11;
      return data;
    }

    v5 = size;
  }

  if ( w.tab == &go_itab__ptr_bufio_Writer_comma_io_Writer )
  {
    v14 = (bufio_Writer_0 *)w.data;
  }
  else
  {
    v14 = nullptr;
  }

  if ( w.tab == &go_itab__ptr_bufio_Writer_comma_io_Writer && v5 <= v14->buf.len )
  {
    return v14;
  }

  if ( v5 <= 0 )
  {
    v5 = 4096;
  }

  v19 = v5;
  v21 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v5, v5);
  p_bufio_Writer = (bufio_Writer *)runtime_newobject((internal_abi_Type *)&RTYPE_bufio_Writer);
  p_bufio_Writer->buf.len = v19;
  p_bufio_Writer->buf.cap = v19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v16 = v21;
    *v2 = v21;
    v17 = w.data;
    v2[1] = (uint8 *)w.data;
  }
  else
  {
    v16 = v21;
    v17 = w.data;
  }

  p_bufio_Writer->buf.array = v16;
  p_bufio_Writer->wr.tab = w.tab;
  p_bufio_Writer->wr.data = v17;
  return (bufio_Writer_0 *)p_bufio_Writer;
}
