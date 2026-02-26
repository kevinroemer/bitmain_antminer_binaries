// net/http.http2parseHeadersFrame
retval_26C1CC __gostk net_http_http2parseHeadersFrame(
        net_http_http2frameCache *_p0,
        net_http_http2FrameHeader fh,
        funcstring countError,
        _slice_uint8 p)
{
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r3
  void *data; // r4
  uint8 **v8; // r8
  unsigned __int32 cap; // r5
  signed __int32 len; // r9
  uint8 *array; // r6
  internal_abi_ITab *v12; // r0
  void *v13; // r3
  int v14; // r9
  signed __int32 v15; // r6
  unsigned __int32 v16; // r5
  uint8 *v17; // r4
  int v18; // r12
  int v19; // lr
  net_http_http2HeadersFrame *v20; // r3
  internal_abi_ITab *v21; // r0
  void *v22; // r4
  uint8 v23; // r12
  signed __int32 v24; // r6
  uint8 *v25; // r9
  uint8 *v26; // r0
  int v27; // r1
  internal_abi_ITab *v28; // [sp+10h] [bp-38h]
  internal_abi_ITab *v29; // [sp+14h] [bp-34h]
  internal_abi_ITab *v30; // [sp+18h] [bp-30h]
  net_http_http2HeadersFrame *hf; // [sp+1Ch] [bp-2Ch]
  void *v32; // [sp+24h] [bp-24h]
  retval_26C1CC result; // [sp+6Ch] [bp+24h]
  net_http_http2connError v34; // 0:^3C.12 BYREF
  net_http_http2StreamError v35; // 0:^2C.16 BYREF

  v5 = *(_DWORD *)(v4 + 8);
  hf = (net_http_http2HeadersFrame *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2HeadersFrame);
  ((void (*)(void))loc_8F0BC)();
  if ( fh.StreamID )
  {
    if ( (fh.Flags & 8) != 0 )
    {
      if ( p.len )
      {
        array = &p.array[((1 - p.cap) >> 31) & 1];
        cap = p.cap - 1;
        len = p.len - 1;
        v8 = (uint8 **)*p.array;
        tab = nullptr;
        data = nullptr;
      }
      else
      {
        tab = io_ErrUnexpectedEOF.tab;
        data = io_ErrUnexpectedEOF.data;
        v8 = nullptr;
        cap = 0;
        len = 0;
        array = nullptr;
      }

      if ( tab )
      {
        v30 = tab;
        ((void (__gostk *)(const char *, int))*countError)("frame_headers_pad_short", 23);
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result.err.tab = v30;
        result.err.data = data;
        return result;
      }
    }
    else
    {
      array = p.array;
      cap = p.cap;
      len = p.len;
      v8 = nullptr;
    }

    if ( (fh.Flags & 0x20) != 0 )
    {
      if ( len >= 4 )
      {
        v18 = array[3] | (array[2] << 8) | (array[1] << 16);
        v19 = *array;
        v17 = &array[((int)(4 - cap) >> 31) & 4];
        v16 = cap - 4;
        v15 = len - 4;
        v14 = v18 | (v19 << 24);
        v12 = nullptr;
        v13 = nullptr;
      }
      else
      {
        v12 = io_ErrUnexpectedEOF.tab;
        v13 = io_ErrUnexpectedEOF.data;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = nullptr;
      }

      if ( v12 )
      {
        v29 = v12;
        v32 = v13;
        ((void (__gostk *)(const char *, int))*countError)("frame_headers_prio_short", 24);
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result.err.tab = v29;
        result.err.data = v32;
        return result;
      }

      v20 = hf;
      hf->Priority.StreamDep = v14 & 0x7FFFFFFF;
      hf->Priority.Exclusive = v14 != (v14 & 0x7FFFFFFF);
      if ( v15 )
      {
        v25 = &v17[((int)(1 - v16) >> 31) & 1];
        cap = v16 - 1;
        v24 = v15 - 1;
        v23 = *v17;
        v21 = nullptr;
        v22 = nullptr;
      }
      else
      {
        v21 = io_ErrUnexpectedEOF.tab;
        v22 = io_ErrUnexpectedEOF.data;
        v23 = 0;
        v24 = 0;
        cap = 0;
        v25 = nullptr;
      }

      hf->Priority.Weight = v23;
      if ( v21 )
      {
        v28 = v21;
        ((void (__gostk *)(const char *, int))*countError)("frame_headers_prio_weight_short", 31);
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result.err.tab = v28;
        result.err.data = v22;
        return result;
      }
    }
    else
    {
      v20 = hf;
      v26 = array;
      v24 = len;
      v25 = v26;
    }

    v27 = v24 - (unsigned __int8)v8;
    if ( v27 < 0 )
    {
      ((void (__gostk *)(const char *, int))*countError)("frame_headers_pad_too_big", 25);
      *(_QWORD *)&v35.StreamID = fh.StreamID | 0x100000000LL;
      v35.Cause = 0;
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result.err.tab = (internal_abi_ITab *)"`]-";
      result.err.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v35);
    }
    else
    {
      if ( cap < v27 )
      {
        runtime_panicSliceAcap();
      }

      v20->headerFragBuf.len = v27;
      v20->headerFragBuf.cap = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v8 = v25;
        v8[1] = v20->headerFragBuf.array;
      }

      v20->headerFragBuf.array = v25;
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2HeadersFrame_comma_net_http_http2Frame;
      result._r0.data = v20;
      result.err.tab = nullptr;
      result.err.data = nullptr;
    }
  }
  else
  {
    ((void (__gostk *)(const char *, int))*countError)("frame_headers_zero_stream", 25);
    v34.Code = 1;
    v34.Reason.str = (uint8 *)"HEADERS frame with stream ID 0";
    v34.Reason.len = 30;
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result.err.tab = (internal_abi_ITab *)"`]-";
    result.err.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2connError, &v34);
  }

  return result;
}
