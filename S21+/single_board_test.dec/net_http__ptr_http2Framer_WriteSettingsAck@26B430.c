// net/http.(*http2Framer).WriteSettingsAck
error_0 __gostk net_http__ptr_http2Framer_WriteSettingsAck(net_http_http2Framer_0 *f)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_http2Framer_0 *v4; // r0
  unsigned __int32 oldCap; // r1
  uint8 *array; // r2
  runtime_slice v7; // [sp+18h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = f;
  oldCap = f->wbuf.cap;
  array = f->wbuf.array;
  if ( oldCap < 9 )
  {
    v7 = runtime_growslice(f->wbuf.array, 9, oldCap, 9, (internal_abi_Type *)&RTYPE_uint8);
    array = (uint8 *)v7.array;
    oldCap = v7.cap;
    v4 = f;
  }

  *array = 0;
  array[1] = 0;
  array[2] = 0;
  array[3] = 4;
  array[4] = 1;
  array[5] = 0;
  array[6] = 0;
  array[7] = 0;
  array[8] = 0;
  v4->wbuf.len = 9;
  v4->wbuf.cap = oldCap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = array;
    v1[1] = v4->wbuf.array;
  }

  v4->wbuf.array = array;
  return net_http__ptr_http2Framer_endWrite(v4);
}
