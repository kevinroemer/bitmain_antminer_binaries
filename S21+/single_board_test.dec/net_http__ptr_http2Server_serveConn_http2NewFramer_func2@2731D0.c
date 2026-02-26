// net/http.(*http2Server).serveConn.http2NewFramer.func2
_slice_uint8 __gostk net_http__ptr_http2Server_serveConn_http2NewFramer_func2(uint32 size)
{
  int v1; // r7
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  uint32 v6; // r2
  uint8 *v7; // r0
  net_http_http2Framer_0 *v8; // r2
  net_http_http2Framer_0 *fr; // [sp+14h] [bp-4h]
  _slice_uint8 result; // [sp+20h] [bp+8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(_DWORD *)(v1 + 4);
  v6 = *(_DWORD *)(v5 + 60);
  if ( (int)size > (int)v6 )
  {
    fr = *(net_http_http2Framer_0 **)(v1 + 4);
    v7 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, size, size);
    v8 = fr;
    fr->readBuf.len = size;
    fr->readBuf.cap = size;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v7;
      v2[1] = v8->readBuf.array;
    }

    v8->readBuf.array = v7;
    return v8->readBuf;
  }
  else
  {
    if ( size > v6 )
    {
      runtime_panicSliceAcapU();
    }

    result.array = *(uint8 **)(v5 + 52);
    result.len = size;
    result.cap = *(_DWORD *)(v5 + 60);
  }

  return result;
}
