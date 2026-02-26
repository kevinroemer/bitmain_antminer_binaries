// net/http.http2parsePingFrame
retval_26B518 __gostk net_http_http2parsePingFrame(
        net_http_http2frameCache *_p0,
        net_http_http2FrameHeader fh,
        funcstring countError,
        _slice_uint8 payload)
{
  int v4; // r10
  int v5; // r1
  net_http_http2PingFrame *v6; // r0
  net_http_http2PingFrame *f; // [sp+10h] [bp-4h]
  retval_26B518 result; // [sp+38h] [bp+24h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( payload.len == 8 )
  {
    if ( fh.StreamID )
    {
      ((void (*)(void))*countError)();
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = &_f64_0000000000000001;
    }
    else
    {
      f = (net_http_http2PingFrame *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2PingFrame);
      ((void (*)(void))loc_8F0BC)();
      v6 = f;
      if ( payload.array != f->Data )
      {
        runtime_memmove();
        v6 = f;
      }

      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2PingFrame_comma_net_http_http2Frame;
      result._r0.data = v6;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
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
