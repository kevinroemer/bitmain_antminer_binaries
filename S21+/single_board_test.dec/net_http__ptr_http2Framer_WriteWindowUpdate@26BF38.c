// net/http.(*http2Framer).WriteWindowUpdate
error_0 __gostk net_http__ptr_http2Framer_WriteWindowUpdate(net_http_http2Framer_0 *f, uint32 streamID, uint32 incr)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  uint32 v6; // r0
  net_http_http2Framer_0 *v7; // r1
  unsigned int oldCap; // r2
  uint8 *array; // r3
  int len; // r2
  uint8 *v11; // r1
  net_http_http2Framer_0 *v12; // r3
  uint8 *v13; // r4
  uint8 *v14; // r4
  _DWORD *newLen; // [sp+8h] [bp-20h]
  runtime_slice v16; // [sp+18h] [bp-10h]
  runtime_slice v17; // [sp+18h] [bp-10h]
  error_0 result; // [sp+38h] [bp+10h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = incr;
  if ( (int)incr > 0 )
  {
    v7 = f;
  }
  else
  {
    v7 = f;
    if ( !f->AllowIllegalWrites )
    {
      newLen = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      newLen[1] = 30;
      *newLen = "illegal window increment value";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = newLen;
      return result;
    }
  }

  oldCap = v7->wbuf.cap;
  array = v7->wbuf.array;
  if ( oldCap < 9 )
  {
    v16 = runtime_growslice(v7->wbuf.array, 9, oldCap, 9, (internal_abi_Type *)&RTYPE_uint8);
    array = (uint8 *)v16.array;
    oldCap = v16.cap;
    v6 = incr;
    v7 = f;
  }

  *array = 0;
  array[1] = 0;
  array[2] = 0;
  array[3] = 8;
  array[4] = 0;
  array[5] = HIBYTE(streamID);
  array[6] = BYTE2(streamID);
  array[7] = BYTE1(streamID);
  array[8] = streamID;
  v7->wbuf.len = 9;
  v7->wbuf.cap = oldCap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = array;
    v3[1] = v7->wbuf.array;
  }

  v7->wbuf.array = array;
  if ( oldCap < 13 )
  {
    v17 = runtime_growslice(array, 13, oldCap, 4, (internal_abi_Type *)&RTYPE_uint8);
    v11 = (uint8 *)v17.array;
    len = v17.len;
    v12 = f;
    f->wbuf.cap = v17.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v11;
      v3[1] = v12->wbuf.array;
    }

    v12->wbuf.array = v11;
    v6 = incr;
    v13 = v11;
    v7 = v12;
    array = v13;
  }
  else
  {
    len = 13;
  }

  v7->wbuf.len = len;
  v14 = &array[len - 4];
  *v14 = HIBYTE(v6);
  v14[1] = BYTE2(v6);
  v14[2] = BYTE1(v6);
  v14[3] = v6;
  return net_http__ptr_http2Framer_endWrite(v7);
}
