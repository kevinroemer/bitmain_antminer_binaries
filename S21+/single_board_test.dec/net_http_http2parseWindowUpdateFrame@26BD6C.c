// net/http.http2parseWindowUpdateFrame
retval_26BD6C __gostk net_http_http2parseWindowUpdateFrame(
        net_http_http2frameCache *_p0,
        net_http_http2FrameHeader fh,
        funcstring countError,
        _slice_uint8 p)
{
  int v4; // r10
  int v5; // r1
  unsigned int inc; // [sp+10h] [bp-18h]
  net_http_http2WindowUpdateFrame *p_net_http_http2WindowUpdateFrame; // [sp+14h] [bp-14h]
  retval_26BD6C result; // [sp+4Ch] [bp+24h]
  net_http_http2StreamError v; // 0:^18.16 BYREF

  v5 = *(_DWORD *)(v4 + 8);
  if ( p.len == 4 )
  {
    if ( (_byteswap_ulong(*(_DWORD *)p.array) & 0x7FFFFFFF) != 0 )
    {
      inc = _byteswap_ulong(*(_DWORD *)p.array) & 0x7FFFFFFF;
      p_net_http_http2WindowUpdateFrame = (net_http_http2WindowUpdateFrame *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2WindowUpdateFrame);
      ((void (*)(void))loc_8F0BC)();
      p_net_http_http2WindowUpdateFrame->Increment = inc;
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2WindowUpdateFrame_comma_net_http_http2Frame;
      result._r0.data = p_net_http_http2WindowUpdateFrame;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
      ((void (*)(void))*countError)();
      if ( fh.StreamID )
      {
        *(_QWORD *)&v.StreamID = fh.StreamID | 0x100000000LL;
        v.Cause = 0;
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
      }
      else
      {
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = &_f64_0000000000000001;
      }
    }
  }
  else
  {
    ((void (*)(void))*countError)();
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = &unk_37468C;
  }

  return result;
}
