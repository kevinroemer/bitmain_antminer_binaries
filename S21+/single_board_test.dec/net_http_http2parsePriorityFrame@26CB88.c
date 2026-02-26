// net/http.http2parsePriorityFrame
retval_26CB88 __gostk net_http_http2parsePriorityFrame(
        net_http_http2frameCache *_p0,
        net_http_http2FrameHeader fh,
        funcstring countError,
        _slice_uint8 payload)
{
  int v4; // r10
  int v5; // r1
  string val; // [sp+4h] [bp-3Ch]
  _slice_interface__0 a; // [sp+Ch] [bp-34h]
  string v8; // [sp+18h] [bp-28h]
  uint32 v; // [sp+20h] [bp-20h]
  net_http_http2PriorityFrame *p_net_http_http2PriorityFrame; // [sp+28h] [bp-18h]
  _DWORD v11[2]; // [sp+2Ch] [bp-14h] BYREF
  net_http_http2connError v12; // [sp+34h] [bp-Ch] BYREF
  retval_26CB88 result; // [sp+64h] [bp+24h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( fh.StreamID )
  {
    if ( payload.len == 5 )
    {
      v = _byteswap_ulong(*(_DWORD *)payload.array);
      p_net_http_http2PriorityFrame = (net_http_http2PriorityFrame *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2PriorityFrame);
      ((void (*)(void))loc_8F0BC)();
      p_net_http_http2PriorityFrame->http2PriorityParam.Weight = payload.array[4];
      p_net_http_http2PriorityFrame->http2PriorityParam.StreamDep = v & 0x7FFFFFFF;
      p_net_http_http2PriorityFrame->http2PriorityParam.Exclusive = v != (v & 0x7FFFFFFF);
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2PriorityFrame_comma_net_http_http2Frame;
      result._r0.data = p_net_http_http2PriorityFrame;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
      ((void (__gostk *)(const char *, int))*countError)("frame_priority_bad_length", 25);
      v11[0] = &RTYPE_int;
      v11[1] = runtime_convT32(payload.len);
      val.str = (uint8 *)"PRIORITY frame payload size was %d; want 5";
      val.len = 42;
      a.array = (interface__0 *)v11;
      *(_QWORD *)&a.len = 4294967297LL;
      v8 = fmt_Sprintf(val, a);
      v12.Code = 6;
      v12.Reason = v8;
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2connError, &v12);
    }
  }
  else
  {
    ((void (__gostk *)(const char *, int))*countError)("frame_priority_zero_stream", 26);
    v12.Code = 1;
    v12.Reason.str = (uint8 *)"PRIORITY frame with stream ID 0";
    v12.Reason.len = 31;
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2connError, &v12);
  }

  return result;
}
