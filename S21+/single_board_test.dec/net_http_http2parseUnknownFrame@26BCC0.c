// net/http.http2parseUnknownFrame
retval_26BCC0 __gostk net_http_http2parseUnknownFrame(
        net_http_http2frameCache *_p0,
        net_http_http2FrameHeader fh,
        funcstring countError,
        _slice_uint8 p)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  net_http_http2UnknownFrame *v7; // r1
  uint8 *array; // r0
  net_http_http2UnknownFrame *p_net_http_http2UnknownFrame; // [sp+10h] [bp-4h]
  retval_26BCC0 result; // [sp+38h] [bp+24h]

  v6 = *(_DWORD *)(v5 + 8);
  p_net_http_http2UnknownFrame = (net_http_http2UnknownFrame *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2UnknownFrame);
  ((void (*)(void))loc_8F0BC)();
  v7 = p_net_http_http2UnknownFrame;
  p_net_http_http2UnknownFrame->p.len = p.len;
  p_net_http_http2UnknownFrame->p.cap = p.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    array = p.array;
    *v4 = p.array;
    v4[1] = v7->p.array;
  }
  else
  {
    array = p.array;
  }

  v7->p.array = array;
  result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2UnknownFrame_comma_net_http_http2Frame;
  result._r0.data = v7;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
