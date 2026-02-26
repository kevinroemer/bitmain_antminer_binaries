// net/http.(*http2Framer).WriteGoAway
error_0 __gostk net_http__ptr_http2Framer_WriteGoAway(
        net_http_http2Framer_0 *f,
        uint32 maxStreamID,
        unsigned int code,
        _slice_uint8 debugData)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  net_http_http2Framer_0 *v7; // r0
  unsigned __int32 oldCap; // r1
  uint8 *oldPtr; // r2
  int v10; // r1
  uint8 *array; // r1
  int len; // r2
  net_http_http2Framer_0 *v13; // r3
  uint8 *v14; // r4
  uint8 *v15; // r5
  unsigned int newLen; // r1
  unsigned int cap; // r2
  uint8 *v18; // r3
  uint8 *v19; // r1
  int v20; // r2
  net_http_http2Framer_0 *v21; // r3
  uint8 *v22; // r2
  unsigned int v23; // r1
  signed __int32 v24; // r2
  signed __int32 v25; // r4
  void *v26; // r5
  net_http_http2Framer_0 *v27; // r1
  uint8 *v28; // r0
  runtime_slice v29; // [sp+18h] [bp-1Ch]
  runtime_slice v30; // [sp+18h] [bp-1Ch]
  runtime_slice v31; // [sp+18h] [bp-1Ch]
  runtime_slice v32; // [sp+18h] [bp-1Ch]
  signed __int32 v33; // [sp+2Ch] [bp-8h]
  signed __int32 v34; // [sp+2Ch] [bp-8h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = f;
  oldCap = f->wbuf.cap;
  oldPtr = f->wbuf.array;
  if ( oldCap < 9 )
  {
    v29 = runtime_growslice(f->wbuf.array, 9, oldCap, 9, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = (uint8 *)v29.array;
    oldCap = v29.cap;
    v7 = f;
  }

  *oldPtr = 0;
  oldPtr[1] = 0;
  oldPtr[2] = 0;
  oldPtr[3] = 7;
  oldPtr[4] = 0;
  oldPtr[5] = 0;
  oldPtr[6] = 0;
  oldPtr[7] = 0;
  oldPtr[8] = 0;
  v7->wbuf.len = 9;
  v7->wbuf.cap = oldCap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v4 = oldPtr;
    v4[1] = v7->wbuf.array;
  }

  v7->wbuf.array = oldPtr;
  if ( oldCap < 13 )
  {
    v30 = runtime_growslice(oldPtr, 13, oldCap, 4, (internal_abi_Type *)&RTYPE_uint8);
    array = (uint8 *)v30.array;
    len = v30.len;
    v13 = f;
    f->wbuf.cap = v30.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = array;
      v4[1] = v13->wbuf.array;
    }

    v13->wbuf.array = array;
    v7 = v13;
    v14 = array;
    v10 = len;
    oldPtr = v14;
  }
  else
  {
    v10 = 13;
  }

  v7->wbuf.len = v10;
  v15 = &oldPtr[v10 - 4];
  *v15 = (maxStreamID & 0x7FFFFFFF) >> 24;
  v15[1] = (maxStreamID & 0x7FFFFFFF) >> 16;
  v15[2] = BYTE1(maxStreamID);
  v15[3] = maxStreamID;
  newLen = v7->wbuf.len + 4;
  cap = v7->wbuf.cap;
  v18 = v7->wbuf.array;
  if ( cap < newLen )
  {
    v31 = runtime_growslice(v7->wbuf.array, newLen, cap, 4, (internal_abi_Type *)&RTYPE_uint8);
    v19 = (uint8 *)v31.array;
    v20 = v31.len;
    v21 = f;
    f->wbuf.cap = v31.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = v19;
      v4[1] = v21->wbuf.array;
    }

    v21->wbuf.array = v19;
    v7 = v21;
    v18 = v19;
    newLen = v20;
  }

  v7->wbuf.len = newLen;
  v22 = &v18[newLen - 4];
  *v22 = HIBYTE(code);
  v22[1] = BYTE2(code);
  v22[2] = BYTE1(code);
  v22[3] = code;
  v23 = v7->wbuf.cap;
  v24 = v7->wbuf.len;
  v25 = v24 + debugData.len;
  v26 = v7->wbuf.array;
  if ( v23 < v24 + debugData.len )
  {
    v33 = v7->wbuf.len;
    v32 = runtime_growslice(v26, v24 + debugData.len, v23, debugData.len, (internal_abi_Type *)&RTYPE_uint8);
    v26 = v32.array;
    v25 = v32.len;
    v23 = v32.cap;
  }

  v34 = v23;
  runtime_memmove();
  v27 = f;
  f->wbuf.len = v25;
  f->wbuf.cap = v34;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v28 = (uint8 *)v26;
    *v4 = (uint8 *)v26;
    v4[1] = v27->wbuf.array;
  }
  else
  {
    v28 = (uint8 *)v26;
  }

  v27->wbuf.array = v28;
  return net_http__ptr_http2Framer_endWrite(v27);
}
