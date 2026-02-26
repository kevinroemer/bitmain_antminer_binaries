// net/http.(*http2Framer).startWriteDataPadded
error_0 __gostk net_http__ptr_http2Framer_startWriteDataPadded(
        net_http_http2Framer_0 *f,
        uint32 streamID,
        bool endStream,
        _slice_uint8 data,
        _slice_uint8 pad)
{
  uint8 **v5; // r8
  int v6; // r10
  int v7; // r1
  uint32 v8; // r0
  net_http_http2Framer_0 *v9; // r1
  char len; // r2
  signed __int32 i; // r4
  uint8 *array; // r3
  char v13; // r4
  unsigned int oldCap; // r5
  _BYTE *oldPtr; // r6
  int v16; // r0
  uint8 *v17; // r1
  int v18; // r2
  net_http_http2Framer_0 *v19; // r3
  unsigned int cap; // r0
  signed __int32 v21; // r4
  signed __int32 v22; // r6
  void *v23; // r7
  net_http_http2Framer_0 *v24; // r1
  unsigned int v25; // r2
  unsigned int newLen; // r5
  uint8 *v27; // r3
  net_http_http2Framer_0 *v28; // r1
  uint8 *v29; // r0
  runtime_slice v30; // [sp+18h] [bp-20h]
  runtime_slice v31; // [sp+18h] [bp-20h]
  runtime_slice v32; // [sp+18h] [bp-20h]
  runtime_slice v33; // [sp+18h] [bp-20h]
  signed __int32 v34; // [sp+2Ch] [bp-Ch]
  signed __int32 v35; // [sp+30h] [bp-8h]
  signed __int32 v36; // [sp+30h] [bp-8h]
  uint8 *v37; // [sp+34h] [bp-4h]
  error_0 result; // [sp+60h] [bp+28h]

  v7 = *(_DWORD *)(v6 + 8);
  v8 = streamID;
  if ( (int)streamID <= 0 )
  {
    v9 = f;
    if ( !f->AllowIllegalWrites )
    {
      return net_http_http2errStreamID;
    }
  }
  else
  {
    v9 = f;
  }

  len = pad.len;
  if ( pad.len )
  {
    if ( pad.len > 255 )
    {
      return net_http_http2errPadLength;
    }

    if ( !v9->AllowIllegalWrites )
    {
      for ( i = 0; pad.len > i; ++i )
      {
        if ( pad.array[i] )
        {
          return net_http_http2errPadBytes;
        }
      }
    }
  }

  array = pad.array;
  if ( pad.array )
  {
    v13 = endStream | 8;
  }
  else
  {
    v13 = endStream;
  }

  oldCap = v9->wbuf.cap;
  oldPtr = v9->wbuf.array;
  if ( oldCap < 9 )
  {
    v30 = runtime_growslice(oldPtr, 9, oldCap, 9, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v30.array;
    oldCap = v30.cap;
    v8 = streamID;
    v9 = f;
    len = pad.len;
    array = pad.array;
  }

  *oldPtr = 0;
  oldPtr[1] = 0;
  oldPtr[2] = 0;
  oldPtr[3] = 0;
  oldPtr[4] = v13;
  oldPtr[5] = HIBYTE(v8);
  oldPtr[6] = BYTE2(v8);
  oldPtr[7] = BYTE1(v8);
  oldPtr[8] = v8;
  v9->wbuf.len = 9;
  v9->wbuf.cap = oldCap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v5 = oldPtr;
    v5[1] = v9->wbuf.array;
  }

  v9->wbuf.array = oldPtr;
  if ( array )
  {
    if ( oldCap < 10 )
    {
      v31 = runtime_growslice(oldPtr, 10, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v17 = (uint8 *)v31.array;
      v18 = v31.len;
      v19 = f;
      f->wbuf.cap = v31.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v5 = v17;
        v5[1] = v19->wbuf.array;
      }

      v19->wbuf.array = v17;
      v16 = v18;
      oldPtr = v17;
      v9 = f;
      len = pad.len;
    }
    else
    {
      v16 = 10;
    }

    v9->wbuf.len = v16;
    oldPtr[v16 - 1] = len;
  }

  cap = v9->wbuf.cap;
  v21 = v9->wbuf.len;
  v22 = data.len + v21;
  v23 = v9->wbuf.array;
  if ( cap < data.len + v21 )
  {
    v35 = v9->wbuf.len;
    v32 = runtime_growslice(v23, data.len + v21, cap, data.len, (internal_abi_Type *)&RTYPE_uint8);
    v23 = v32.array;
    v22 = v32.len;
    cap = v32.cap;
  }

  v34 = cap;
  runtime_memmove();
  v24 = f;
  f->wbuf.len = v22;
  v25 = v34;
  f->wbuf.cap = v34;
  newLen = pad.len + v22;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v27 = (uint8 *)v23;
    *v5 = (uint8 *)v23;
    v5[1] = v24->wbuf.array;
  }
  else
  {
    v27 = (uint8 *)v23;
  }

  v24->wbuf.array = v27;
  if ( v25 < newLen )
  {
    v33 = runtime_growslice(v27, newLen, v25, pad.len, (internal_abi_Type *)&RTYPE_uint8);
    newLen = v33.len;
    v27 = (uint8 *)v33.array;
    v25 = v33.cap;
  }

  v36 = v25;
  v37 = v27;
  runtime_memmove();
  v28 = f;
  f->wbuf.len = newLen;
  f->wbuf.cap = v36;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v29 = v37;
    *v5 = v37;
    v5[1] = v28->wbuf.array;
  }
  else
  {
    v29 = v37;
  }

  v28->wbuf.array = v29;
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
