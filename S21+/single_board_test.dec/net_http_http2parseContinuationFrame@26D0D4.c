// net/http.http2parseContinuationFrame
retval_26D0D4 __gostk net_http_http2parseContinuationFrame(
        net_http_http2frameCache *_p0,
        net_http_http2FrameHeader fh,
        funcstring countError,
        _slice_uint8 p)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  net_http_http2ContinuationFrame *v7; // r1
  uint8 *array; // r0
  net_http_http2ContinuationFrame *p_net_http_http2ContinuationFrame; // [sp+1Ch] [bp-4h]
  retval_26D0D4 result; // [sp+44h] [bp+24h]
  net_http_http2connError v; // 0:^10.12 BYREF

  v6 = *(_DWORD *)(v5 + 8);
  if ( fh.StreamID )
  {
    p_net_http_http2ContinuationFrame = (net_http_http2ContinuationFrame *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2ContinuationFrame);
    ((void (*)(void))loc_8F0BC)();
    v7 = p_net_http_http2ContinuationFrame;
    p_net_http_http2ContinuationFrame->headerFragBuf.len = p.len;
    p_net_http_http2ContinuationFrame->headerFragBuf.cap = p.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      array = p.array;
      *v4 = p.array;
      v4[1] = v7->headerFragBuf.array;
    }
    else
    {
      array = p.array;
    }

    v7->headerFragBuf.array = array;
    result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2ContinuationFrame_comma_net_http_http2Frame;
    result._r0.data = v7;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    ((void (__gostk *)(const char *, int))*countError)("frame_continuation_zero_stream", 30);
    v.Code = 1;
    v.Reason.str = (uint8 *)"CONTINUATION frame with stream ID 0";
    v.Reason.len = 35;
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2connError, &v);
  }

  return result;
}
