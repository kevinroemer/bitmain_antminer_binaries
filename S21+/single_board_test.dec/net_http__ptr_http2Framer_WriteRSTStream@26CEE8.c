// net/http.(*http2Framer).WriteRSTStream
error_0 __gostk net_http__ptr_http2Framer_WriteRSTStream(net_http_http2Framer_0 *f, uint32 streamID, unsigned int code)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  uint32 v6; // r0
  net_http_http2Framer_0 *v7; // r1
  unsigned int oldCap; // r2
  uint8 *oldPtr; // r3
  int len; // r2
  uint8 *array; // r1
  net_http_http2Framer_0 *v12; // r3
  uint8 *v13; // r0
  uint8 *v14; // r2
  runtime_slice v15; // [sp+18h] [bp-10h]
  runtime_slice v16; // [sp+18h] [bp-10h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = streamID;
  if ( (int)streamID <= 0 )
  {
    v7 = f;
    if ( !f->AllowIllegalWrites )
    {
      return net_http_http2errStreamID;
    }
  }
  else
  {
    v7 = f;
  }

  oldCap = v7->wbuf.cap;
  oldPtr = v7->wbuf.array;
  if ( oldCap < 9 )
  {
    v15 = runtime_growslice(v7->wbuf.array, 9, oldCap, 9, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = (uint8 *)v15.array;
    oldCap = v15.cap;
    v6 = streamID;
    v7 = f;
  }

  *oldPtr = 0;
  oldPtr[1] = 0;
  oldPtr[2] = 0;
  oldPtr[3] = 3;
  oldPtr[4] = 0;
  oldPtr[5] = HIBYTE(v6);
  oldPtr[6] = BYTE2(v6);
  oldPtr[7] = BYTE1(v6);
  oldPtr[8] = v6;
  v7->wbuf.len = 9;
  v7->wbuf.cap = oldCap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = oldPtr;
    v3[1] = v7->wbuf.array;
  }

  v7->wbuf.array = oldPtr;
  if ( oldCap < 13 )
  {
    v16 = runtime_growslice(oldPtr, 13, oldCap, 4, (internal_abi_Type *)&RTYPE_uint8);
    array = (uint8 *)v16.array;
    len = v16.len;
    v12 = f;
    f->wbuf.cap = v16.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = array;
      v3[1] = v12->wbuf.array;
    }

    v12->wbuf.array = array;
    v13 = array;
    v7 = v12;
    oldPtr = v13;
  }
  else
  {
    len = 13;
  }

  v7->wbuf.len = len;
  v14 = &oldPtr[len - 4];
  *v14 = HIBYTE(code);
  v14[1] = BYTE2(code);
  v14[2] = BYTE1(code);
  v14[3] = code;
  return net_http__ptr_http2Framer_endWrite(v7);
}
