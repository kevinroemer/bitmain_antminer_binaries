// net/http.newBufioReader
bufio_Reader_0 *__gostk net_http_newBufioReader(io_Reader_0 r)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  _DWORD *data; // r2
  void *v5; // r0
  int v6; // r4
  int v7; // r5
  int v8; // r6
  void *v9; // r2
  internal_abi_ITab *v10; // r3
  bufio_Reader_0 *v11; // r1
  int v12; // r2
  interface__0 x; // [sp+8h] [bp-40h]
  void *v14; // [sp+10h] [bp-38h]
  bufio_Reader_0 *dst; // [sp+14h] [bp-34h]
  bufio_Reader_0 *v16; // [sp+18h] [bp-30h]
  int src; // [sp+1Ch] [bp-2Ch] BYREF
  int v18; // [sp+20h] [bp-28h]
  int v19; // [sp+24h] [bp-24h]
  io_Reader_0 v20; // [sp+28h] [bp-20h]
  int v21; // [sp+40h] [bp-8h]
  int v22; // [sp+44h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  x = sync__ptr_Pool_Get(&net_http_bufioReaderPool);
  if ( x._type )
  {
    if ( x._type != &RTYPE__ptr_bufio_Reader )
    {
      runtime_panicdottypeE(
        x._type,
        (internal_abi_Type *)&RTYPE__ptr_bufio_Reader,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    data = x.data;
    v16 = (bufio_Reader_0 *)x.data;
    if ( r.tab == &go_itab__ptr_bufio_Reader_comma_io_Reader )
    {
      if ( runtime_ifaceeq((internal_abi_ITab *)&go_itab__ptr_bufio_Reader_comma_io_Reader, x.data, r.data) )
      {
        return v16;
      }

      data = &v16->buf.array;
    }

    if ( !*data )
    {
      v5 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
      data = &v16->buf.array;
      v16->buf.len = 4096;
      v16->buf.cap = 4096;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v5;
        v1[1] = *data;
      }

      *data = v5;
    }

    v6 = *data;
    v7 = data[1];
    v8 = data[2];
    ((void (__fastcall *)(_DWORD, int *))loc_8ECA4)(0, &src);
    src = v6;
    v18 = v7;
    v19 = v8;
    v20.tab = v10;
    v20.data = r.data;
    v21 = -1;
    v22 = -1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_bufio_Reader, v9, &src);
    }

    ((void (*)(void))loc_8F07C)();
    return v16;
  }

  if ( r.tab == &go_itab__ptr_bufio_Reader_comma_io_Reader )
  {
    v11 = (bufio_Reader_0 *)r.data;
  }
  else
  {
    v11 = nullptr;
  }

  if ( r.tab != &go_itab__ptr_bufio_Reader_comma_io_Reader || v11->buf.len < 4096 )
  {
    dst = (bufio_Reader_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_bufio_Reader);
    v14 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
    ((void (__fastcall *)(_DWORD, int *, void *))loc_8ECA4)(0, &src, v14);
    src = v12;
    v18 = 4096;
    v19 = 4096;
    v20 = r;
    v21 = -1;
    v22 = -1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_bufio_Reader, dst, &src);
    }

    ((void (*)(void))loc_8F07C)();
    return dst;
  }

  return v11;
}
