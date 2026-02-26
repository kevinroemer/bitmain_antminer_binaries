// net/http/internal.NewChunkedReader
io_Reader_0 __gostk net_http_internal_NewChunkedReader(io_Reader_0 r)
{
  bufio_Reader **v1; // r8
  int v2; // r10
  int v3; // r1
  bufio_Reader *data; // r1
  int v5; // r2
  net_http_internal_chunkedReader *p_net_http_internal_chunkedReader; // r1
  bufio_Reader *v7; // r0
  void *v8; // [sp+10h] [bp-38h]
  bufio_Reader_0 *br; // [sp+14h] [bp-34h]
  bufio_Reader *v10; // [sp+18h] [bp-30h]
  _DWORD src[3]; // [sp+1Ch] [bp-2Ch] BYREF
  io_Reader_0 v12; // [sp+28h] [bp-20h]
  int v13; // [sp+40h] [bp-8h]
  int v14; // [sp+44h] [bp-4h]
  io_Reader_0 result; // [sp+54h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( r.tab == &go_itab__ptr_bufio_Reader_comma_io_Reader )
  {
    data = (bufio_Reader *)r.data;
  }
  else
  {
    data = nullptr;
  }

  if ( r.tab != &go_itab__ptr_bufio_Reader_comma_io_Reader )
  {
    br = (bufio_Reader_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_bufio_Reader);
    v8 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
    ((void (__fastcall *)(_DWORD, _DWORD *, void *))loc_8ECA4)(0, src, v8);
    src[0] = v5;
    src[1] = 4096;
    src[2] = 4096;
    v12 = r;
    v13 = -1;
    v14 = -1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_bufio_Reader, br, src);
    }

    ((void (*)(void))loc_8F07C)();
    data = (bufio_Reader *)br;
  }

  v10 = data;
  p_net_http_internal_chunkedReader = (net_http_internal_chunkedReader *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_internal_chunkedReader);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v7 = v10;
    *v1 = v10;
  }
  else
  {
    v7 = v10;
  }

  p_net_http_internal_chunkedReader->r = v7;
  result.tab = (internal_abi_ITab *)go_itab__ptr_net_http_internal_chunkedReader_comma_io_Reader;
  result.data = p_net_http_internal_chunkedReader;
  return result;
}
