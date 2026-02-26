// net/http.http2parsePushPromise
retval_26D520 __gostk net_http_http2parsePushPromise(
        net_http_http2frameCache *_p0,
        net_http_http2FrameHeader fh,
        funcstring countError,
        _slice_uint8 p)
{
  int v4; // r10
  int v5; // r1
  net_http_http2PushPromiseFrame *v6; // r0
  internal_abi_ITab *tab; // r3
  void *data; // r4
  uint8 **v9; // r8
  signed __int32 cap; // r5
  signed __int32 len; // r9
  uint8 *array; // r6
  internal_abi_ITab *v13; // r3
  void *v14; // r4
  int v15; // r12
  unsigned __int32 v16; // r5
  int v17; // r9
  uint8 *v18; // r6
  int v19; // lr
  int v20; // r1
  internal_abi_ITab *v21; // [sp+10h] [bp-14h]
  internal_abi_ITab *v22; // [sp+14h] [bp-10h]
  net_http_http2PushPromiseFrame *pp; // [sp+18h] [bp-Ch]
  retval_26D520 result; // [sp+48h] [bp+24h]

  v5 = *(_DWORD *)(v4 + 8);
  pp = (net_http_http2PushPromiseFrame *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2PushPromiseFrame);
  ((void (*)(void))loc_8F0BC)();
  v6 = pp;
  if ( pp->http2FrameHeader.StreamID )
  {
    if ( (fh.Flags & 8) != 0 )
    {
      if ( p.len )
      {
        array = &p.array[((1 - p.cap) >> 31) & 1];
        cap = p.cap - 1;
        len = p.len - 1;
        v9 = (uint8 **)*p.array;
        tab = nullptr;
        data = nullptr;
      }
      else
      {
        tab = io_ErrUnexpectedEOF.tab;
        data = io_ErrUnexpectedEOF.data;
        v9 = nullptr;
        cap = 0;
        len = 0;
        array = nullptr;
      }

      if ( tab )
      {
        v22 = tab;
        ((void (__gostk *)(const char *, int))*countError)("frame_pushpromise_pad_short", 27);
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result.err.tab = v22;
        result.err.data = data;
        return result;
      }
    }
    else
    {
      len = p.len;
      array = p.array;
      cap = p.cap;
      v9 = nullptr;
    }

    if ( len >= 4 )
    {
      v19 = array[3] | (array[2] << 8) | (array[1] << 16);
      v20 = *array;
      v18 = &array[((4 - cap) >> 31) & 4];
      v16 = cap - 4;
      v17 = len - 4;
      v15 = v19 | (v20 << 24);
      v13 = nullptr;
      v14 = nullptr;
    }
    else
    {
      v13 = io_ErrUnexpectedEOF.tab;
      v14 = io_ErrUnexpectedEOF.data;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v18 = nullptr;
    }

    pp->PromiseID = v15;
    if ( v13 )
    {
      v21 = v13;
      ((void (__gostk *)(const char *, int))*countError)("frame_pushpromise_promiseid_short", 33);
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result.err.tab = v21;
      result.err.data = v14;
    }
    else
    {
      pp->PromiseID = v15 & 0x7FFFFFFF;
      if ( v17 < (unsigned __int8)v9 )
      {
        ((void (__gostk *)(const char *, int))*countError)("frame_pushpromise_pad_too_big", 29);
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result.err.tab = (internal_abi_ITab *)"`]-";
        result.err.data = &_f64_0000000000000001;
      }
      else
      {
        if ( v16 < v17 - (unsigned int)(unsigned __int8)v9 )
        {
          runtime_panicSliceAcap();
        }

        pp->headerFragBuf.len = v17 - (unsigned __int8)v9;
        pp->headerFragBuf.cap = v16;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v9 = v18;
          v9[1] = v6->headerFragBuf.array;
        }

        v6->headerFragBuf.array = v18;
        result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2PushPromiseFrame_comma_net_http_http2Frame;
        result._r0.data = v6;
        result.err.tab = nullptr;
        result.err.data = nullptr;
      }
    }
  }
  else
  {
    ((void (__gostk *)(const char *, int))*countError)("frame_pushpromise_zero_stream", 29);
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result.err.tab = (internal_abi_ITab *)"`]-";
    result.err.data = &_f64_0000000000000001;
  }

  return result;
}
