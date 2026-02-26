// net/http.http2parseRSTStreamFrame
retval_26CDA8 __gostk net_http_http2parseRSTStreamFrame(
        net_http_http2frameCache *_p0,
        net_http_http2FrameHeader fh,
        funcstring countError,
        _slice_uint8 p)
{
  int v4; // r10
  int v5; // r1
  int v6; // r2
  net_http_http2ErrCode v7; // [sp+10h] [bp-8h]
  net_http_http2RSTStreamFrame *p_net_http_http2RSTStreamFrame; // [sp+14h] [bp-4h]
  retval_26CDA8 result; // [sp+3Ch] [bp+24h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( p.len == 4 )
  {
    if ( fh.StreamID )
    {
      v6 = p.array[1];
      v7 = _byteswap_ulong(*(_DWORD *)p.array);
      p_net_http_http2RSTStreamFrame = (net_http_http2RSTStreamFrame *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2RSTStreamFrame);
      ((void (*)(void))loc_8F0BC)();
      p_net_http_http2RSTStreamFrame->ErrCode = v7;
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2RSTStreamFrame_comma_net_http_http2Frame;
      result._r0.data = p_net_http_http2RSTStreamFrame;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
      ((void (*)(void))*countError)();
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = &_f64_0000000000000001;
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
