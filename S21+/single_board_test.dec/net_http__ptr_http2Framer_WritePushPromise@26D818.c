// net/http.(*http2Framer).WritePushPromise
error_0 __gostk net_http__ptr_http2Framer_WritePushPromise(net_http_http2Framer_0 *f, net_http_http2PushPromiseParam p)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  uint32 StreamID; // r0
  net_http_http2Framer_0 *v6; // r1
  char v7; // r2
  unsigned int oldCap; // r3
  _BYTE *oldPtr; // r4
  uint8 PadLength; // r0
  int len; // r2
  uint8 *array; // r1
  net_http_http2Framer_0 *v13; // r3
  uint32 PromiseID; // r0
  unsigned int newLen; // r2
  unsigned int cap; // r3
  uint8 *v17; // r4
  uint8 *v18; // r1
  net_http_http2Framer_0 *v19; // r3
  uint8 *v20; // r3
  unsigned int v21; // r0
  signed __int32 v22; // r2
  signed __int32 v23; // r4
  void *v24; // r5
  signed __int32 v25; // r0
  net_http_http2Framer_0 *v26; // r1
  unsigned int v27; // r2
  uint8 *v28; // r3
  unsigned __int32 v29; // r4
  net_http_http2Framer_0 *v30; // r1
  uint8 *v31; // r0
  runtime_slice v32; // [sp+18h] [bp-28h]
  runtime_slice v33; // [sp+18h] [bp-28h]
  runtime_slice v34; // [sp+18h] [bp-28h]
  runtime_slice v35; // [sp+18h] [bp-28h]
  runtime_slice v36; // [sp+18h] [bp-28h]
  unsigned __int8 flags; // [sp+2Ah] [bp-16h]
  int v38; // [sp+34h] [bp-Ch]
  signed __int32 v39; // [sp+34h] [bp-Ch]
  signed __int32 v40; // [sp+38h] [bp-8h]
  uint8 *v41; // [sp+3Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  StreamID = p.StreamID;
  if ( (int)p.StreamID <= 0 )
  {
    v6 = f;
    if ( !f->AllowIllegalWrites )
    {
      return net_http_http2errStreamID;
    }
  }
  else
  {
    v6 = f;
  }

  if ( p.PadLength )
  {
    v7 = 8;
  }
  else
  {
    v7 = 0;
  }

  if ( p.EndHeaders )
  {
    v7 |= 4u;
  }

  oldCap = v6->wbuf.cap;
  oldPtr = v6->wbuf.array;
  if ( oldCap < 9 )
  {
    flags = v7;
    v32 = runtime_growslice(oldPtr, 9, oldCap, 9, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v32.array;
    oldCap = v32.cap;
    StreamID = p.StreamID;
    v6 = f;
    v7 = flags;
  }

  *oldPtr = 0;
  oldPtr[1] = 0;
  oldPtr[2] = 0;
  oldPtr[3] = 5;
  oldPtr[4] = v7;
  oldPtr[5] = HIBYTE(StreamID);
  oldPtr[6] = BYTE2(StreamID);
  oldPtr[7] = BYTE1(StreamID);
  oldPtr[8] = StreamID;
  v6->wbuf.len = 9;
  v6->wbuf.cap = oldCap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = oldPtr;
    v2[1] = v6->wbuf.array;
  }

  v6->wbuf.array = oldPtr;
  PadLength = p.PadLength;
  if ( p.PadLength )
  {
    if ( oldCap < 10 )
    {
      v33 = runtime_growslice(oldPtr, 10, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = (uint8 *)v33.array;
      len = v33.len;
      v13 = f;
      f->wbuf.cap = v33.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = array;
        v2[1] = v13->wbuf.array;
      }

      v13->wbuf.array = array;
      PadLength = p.PadLength;
      oldPtr = array;
      v6 = v13;
    }
    else
    {
      len = 10;
    }

    v6->wbuf.len = len;
    oldPtr[len - 1] = PadLength;
  }

  PromiseID = p.PromiseID;
  if ( (int)p.PromiseID <= 0 && !v6->AllowIllegalWrites )
  {
    return net_http_http2errStreamID;
  }

  newLen = v6->wbuf.len + 4;
  cap = v6->wbuf.cap;
  v17 = v6->wbuf.array;
  if ( cap < newLen )
  {
    v34 = runtime_growslice(v17, newLen, cap, 4, (internal_abi_Type *)&RTYPE_uint8);
    v18 = (uint8 *)v34.array;
    newLen = v34.len;
    v19 = f;
    f->wbuf.cap = v34.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v18;
      v2[1] = v19->wbuf.array;
    }

    v19->wbuf.array = v18;
    PromiseID = p.PromiseID;
    v17 = v18;
    v6 = v19;
  }

  v6->wbuf.len = newLen;
  v20 = &v17[newLen - 4];
  *v20 = HIBYTE(PromiseID);
  v20[1] = BYTE2(PromiseID);
  v20[2] = BYTE1(PromiseID);
  v20[3] = PromiseID;
  v21 = v6->wbuf.cap;
  v22 = v6->wbuf.len;
  v23 = p.BlockFragment.len + v22;
  v24 = v6->wbuf.array;
  if ( v21 < p.BlockFragment.len + v22 )
  {
    v38 = v6->wbuf.len;
    v35 = runtime_growslice(v24, p.BlockFragment.len + v22, v21, p.BlockFragment.len, (internal_abi_Type *)&RTYPE_uint8);
    v24 = v35.array;
    v23 = v35.len;
    v21 = v35.cap;
  }

  v39 = v21;
  runtime_memmove();
  v25 = v23;
  v26 = f;
  f->wbuf.len = v23;
  v27 = v39;
  f->wbuf.cap = v39;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v28 = (uint8 *)v24;
    *v2 = (uint8 *)v24;
    v2[1] = v26->wbuf.array;
  }
  else
  {
    v28 = (uint8 *)v24;
  }

  v26->wbuf.array = v28;
  if ( (unsigned int)p.PadLength > net_http_http2padZeros.cap )
  {
    runtime_panicSliceAcap();
  }

  v29 = p.PadLength + v25;
  if ( v27 < v29 )
  {
    v36 = runtime_growslice(v28, (unsigned int)p.PadLength + v25, v27, p.PadLength, (internal_abi_Type *)&RTYPE_uint8);
    v29 = v36.len;
    v28 = (uint8 *)v36.array;
    v27 = v36.cap;
  }

  v40 = v27;
  v41 = v28;
  runtime_memmove();
  v30 = f;
  f->wbuf.len = v29;
  f->wbuf.cap = v40;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v31 = v41;
    *v2 = v41;
    v2[1] = v30->wbuf.array;
  }
  else
  {
    v31 = v41;
  }

  v30->wbuf.array = v31;
  return net_http__ptr_http2Framer_endWrite(v30);
}
