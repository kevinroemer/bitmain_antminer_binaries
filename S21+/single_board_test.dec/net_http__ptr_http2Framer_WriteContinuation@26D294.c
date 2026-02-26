// net/http.(*http2Framer).WriteContinuation
error_0 __gostk net_http__ptr_http2Framer_WriteContinuation(
        net_http_http2Framer_0 *f,
        uint32 streamID,
        bool endHeaders,
        _slice_uint8 headerBlockFragment)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  uint32 v7; // r0
  net_http_http2Framer_0 *v8; // r1
  char v9; // r2
  unsigned int oldCap; // r3
  _BYTE *oldPtr; // r4
  int len; // r2
  net_http_http2Framer_0 *v13; // r1
  uint8 *v14; // r0
  runtime_slice v15; // [sp+18h] [bp-20h]
  runtime_slice v16; // [sp+18h] [bp-20h]
  unsigned __int8 flags; // [sp+2Bh] [bp-Dh]
  signed __int32 v18; // [sp+2Ch] [bp-Ch]
  signed __int32 v19; // [sp+30h] [bp-8h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = streamID;
  if ( (int)streamID <= 0 )
  {
    v8 = f;
    if ( !f->AllowIllegalWrites )
    {
      return net_http_http2errStreamID;
    }
  }
  else
  {
    v8 = f;
  }

  if ( endHeaders )
  {
    v9 = 4;
  }
  else
  {
    v9 = 0;
  }

  oldCap = v8->wbuf.cap;
  oldPtr = v8->wbuf.array;
  if ( oldCap < 9 )
  {
    flags = v9;
    v15 = runtime_growslice(oldPtr, 9, oldCap, 9, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v15.array;
    oldCap = v15.cap;
    v7 = streamID;
    v8 = f;
    v9 = flags;
  }

  *oldPtr = 0;
  oldPtr[1] = 0;
  oldPtr[2] = 0;
  oldPtr[3] = 9;
  oldPtr[4] = v9;
  oldPtr[5] = HIBYTE(v7);
  oldPtr[6] = BYTE2(v7);
  oldPtr[7] = BYTE1(v7);
  oldPtr[8] = v7;
  v8->wbuf.len = 9;
  v8->wbuf.cap = oldCap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v4 = oldPtr;
    v4[1] = v8->wbuf.array;
  }

  v8->wbuf.array = oldPtr;
  len = headerBlockFragment.len + 9;
  if ( oldCap < headerBlockFragment.len + 9 )
  {
    v16 = runtime_growslice(
            oldPtr,
            headerBlockFragment.len + 9,
            oldCap,
            headerBlockFragment.len,
            (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v16.array;
    len = v16.len;
    oldCap = v16.cap;
  }

  v19 = oldCap;
  v18 = len;
  runtime_memmove();
  v13 = f;
  f->wbuf.len = v18;
  f->wbuf.cap = v19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v14 = oldPtr;
    *v4 = oldPtr;
    v4[1] = v13->wbuf.array;
  }
  else
  {
    v14 = oldPtr;
  }

  v13->wbuf.array = v14;
  return net_http__ptr_http2Framer_endWrite(v13);
}
