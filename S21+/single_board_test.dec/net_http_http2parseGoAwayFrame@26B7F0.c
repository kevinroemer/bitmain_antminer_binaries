// net/http.http2parseGoAwayFrame
retval_26B7F0 __gostk net_http_http2parseGoAwayFrame(
        net_http_http2frameCache *_p0,
        net_http_http2FrameHeader fh,
        funcstring countError,
        _slice_uint8 p)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  net_http_http2GoAwayFrame *v7; // r1
  uint8 *v8; // r2
  net_http_http2ErrCode v9; // [sp+10h] [bp-18h]
  uint32 v10; // [sp+14h] [bp-14h]
  net_http_http2GoAwayFrame *p_net_http_http2GoAwayFrame; // [sp+24h] [bp-4h]
  retval_26B7F0 result; // [sp+4Ch] [bp+24h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( fh.StreamID )
  {
    ((void (*)(void))*countError)();
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = &_f64_0000000000000001;
  }

  else if ( p.len < 8 )
  {
    ((void (*)(void))*countError)();
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = &unk_37468C;
  }
  else
  {
    v10 = _byteswap_ulong(*(_DWORD *)p.array) & 0x7FFFFFFF;
    v9 = _byteswap_ulong(*((_DWORD *)p.array + 1));
    p_net_http_http2GoAwayFrame = (net_http_http2GoAwayFrame *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2GoAwayFrame);
    ((void (*)(void))loc_8F0BC)();
    v7 = p_net_http_http2GoAwayFrame;
    p_net_http_http2GoAwayFrame->LastStreamID = v10;
    p_net_http_http2GoAwayFrame->ErrCode = v9;
    p_net_http_http2GoAwayFrame->debugData.len = p.len - 8;
    p_net_http_http2GoAwayFrame->debugData.cap = p.cap - 8;
    v8 = &p.array[((8 - p.cap) >> 31) & 8];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = v8;
      v4[1] = v7->debugData.array;
    }

    v7->debugData.array = v8;
    result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2GoAwayFrame_comma_net_http_http2Frame;
    result._r0.data = v7;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
