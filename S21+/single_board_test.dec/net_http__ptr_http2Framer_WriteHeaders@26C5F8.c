// net/http.(*http2Framer).WriteHeaders
error_0 __gostk net_http__ptr_http2Framer_WriteHeaders(net_http_http2Framer_0 *f, net_http_http2HeadersFrameParam p)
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
  uint32 StreamDep; // r0
  unsigned int newLen; // r2
  unsigned int cap; // r3
  uint8 *v17; // r4
  uint8 *v18; // r1
  net_http_http2Framer_0 *v19; // r3
  uint8 *v20; // r3
  unsigned int v21; // r0
  unsigned int v22; // r2
  uint8 Weight; // r3
  uint8 *v24; // r4
  uint8 *v25; // r1
  net_http_http2Framer_0 *v26; // r3
  unsigned int v27; // r0
  signed __int32 v28; // r2
  signed __int32 v29; // r4
  void *v30; // r5
  signed __int32 v31; // r0
  net_http_http2Framer_0 *v32; // r1
  unsigned int v33; // r2
  uint8 *v34; // r3
  unsigned __int32 v35; // r4
  net_http_http2Framer_0 *v36; // r1
  uint8 *v37; // r0
  runtime_slice v38; // [sp+18h] [bp-28h]
  runtime_slice v39; // [sp+18h] [bp-28h]
  runtime_slice v40; // [sp+18h] [bp-28h]
  runtime_slice v41; // [sp+18h] [bp-28h]
  runtime_slice v42; // [sp+18h] [bp-28h]
  runtime_slice v43; // [sp+18h] [bp-28h]
  unsigned __int8 flags; // [sp+2Ah] [bp-16h]
  uint32 v; // [sp+2Ch] [bp-14h]
  signed __int32 v46; // [sp+34h] [bp-Ch]
  signed __int32 v47; // [sp+34h] [bp-Ch]
  signed __int32 v48; // [sp+38h] [bp-8h]
  uint8 *v49; // [sp+3Ch] [bp-4h]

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

  if ( p.EndStream )
  {
    v7 |= 1u;
  }

  if ( p.EndHeaders )
  {
    v7 |= 4u;
  }

  if ( p.Priority.StreamDep || p.Priority.Exclusive || p.Priority.Weight )
  {
    v7 |= 32u;
  }

  oldCap = v6->wbuf.cap;
  oldPtr = v6->wbuf.array;
  if ( oldCap < 9 )
  {
    flags = v7;
    v38 = runtime_growslice(oldPtr, 9, oldCap, 9, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v38.array;
    oldCap = v38.cap;
    StreamID = p.StreamID;
    v6 = f;
    v7 = flags;
  }

  *oldPtr = 0;
  oldPtr[1] = 0;
  oldPtr[2] = 0;
  oldPtr[3] = 1;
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
      v39 = runtime_growslice(oldPtr, 10, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = (uint8 *)v39.array;
      len = v39.len;
      v13 = f;
      f->wbuf.cap = v39.cap;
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

  StreamDep = p.Priority.StreamDep;
  if ( p.Priority.StreamDep || p.Priority.Exclusive || p.Priority.Weight )
  {
    if ( (p.Priority.StreamDep & 2147483648) != 0 && !v6->AllowIllegalWrites )
    {
      return net_http_http2errDepStreamID;
    }

    if ( p.Priority.Exclusive )
    {
      StreamDep = p.Priority.StreamDep | 0x80000000;
    }

    newLen = v6->wbuf.len + 4;
    cap = v6->wbuf.cap;
    v17 = v6->wbuf.array;
    if ( cap < newLen )
    {
      v = StreamDep;
      v40 = runtime_growslice(v17, newLen, cap, 4, (internal_abi_Type *)&RTYPE_uint8);
      v18 = (uint8 *)v40.array;
      newLen = v40.len;
      v19 = f;
      f->wbuf.cap = v40.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v18;
        v2[1] = v19->wbuf.array;
      }

      v19->wbuf.array = v18;
      StreamDep = v;
      v17 = v18;
      v6 = v19;
    }

    v6->wbuf.len = newLen;
    v20 = &v17[newLen - 4];
    *v20 = HIBYTE(StreamDep);
    v20[1] = BYTE2(StreamDep);
    v20[2] = BYTE1(StreamDep);
    v20[3] = StreamDep;
    v21 = v6->wbuf.cap;
    v22 = v6->wbuf.len + 1;
    Weight = p.Priority.Weight;
    v24 = v6->wbuf.array;
    if ( v21 < v22 )
    {
      v41 = runtime_growslice(v24, v22, v21, 1, (internal_abi_Type *)&RTYPE_uint8);
      v25 = (uint8 *)v41.array;
      v22 = v41.len;
      v26 = f;
      f->wbuf.cap = v41.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v25;
        v2[1] = v26->wbuf.array;
      }

      v26->wbuf.array = v25;
      Weight = p.Priority.Weight;
      v24 = v25;
      v6 = f;
    }

    v6->wbuf.len = v22;
    v24[v22 - 1] = Weight;
  }

  v27 = v6->wbuf.cap;
  v28 = v6->wbuf.len;
  v29 = p.BlockFragment.len + v28;
  v30 = v6->wbuf.array;
  if ( v27 < p.BlockFragment.len + v28 )
  {
    v46 = v6->wbuf.len;
    v42 = runtime_growslice(v30, p.BlockFragment.len + v28, v27, p.BlockFragment.len, (internal_abi_Type *)&RTYPE_uint8);
    v30 = v42.array;
    v29 = v42.len;
    v27 = v42.cap;
  }

  v48 = v27;
  runtime_memmove();
  v31 = v29;
  v32 = f;
  f->wbuf.len = v29;
  v33 = v48;
  f->wbuf.cap = v48;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v34 = (uint8 *)v30;
    *v2 = (uint8 *)v30;
    v2[1] = v32->wbuf.array;
  }
  else
  {
    v34 = (uint8 *)v30;
  }

  v32->wbuf.array = v34;
  if ( (unsigned int)p.PadLength > net_http_http2padZeros.cap )
  {
    runtime_panicSliceAcap();
  }

  v35 = p.PadLength + v31;
  if ( v33 < v35 )
  {
    v43 = runtime_growslice(v34, (unsigned int)p.PadLength + v31, v33, p.PadLength, (internal_abi_Type *)&RTYPE_uint8);
    v35 = v43.len;
    v34 = (uint8 *)v43.array;
    v33 = v43.cap;
  }

  v49 = v34;
  v47 = v33;
  runtime_memmove();
  v36 = f;
  f->wbuf.len = v35;
  f->wbuf.cap = v47;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v37 = v49;
    *v2 = v49;
    v2[1] = v36->wbuf.array;
  }
  else
  {
    v37 = v49;
  }

  v36->wbuf.array = v37;
  return net_http__ptr_http2Framer_endWrite(v36);
}
