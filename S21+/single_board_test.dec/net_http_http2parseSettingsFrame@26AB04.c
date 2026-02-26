// net/http.http2parseSettingsFrame
retval_26AB04 __gostk net_http_http2parseSettingsFrame(
        net_http_http2frameCache *_p0,
        net_http_http2FrameHeader fh,
        funcstring countError,
        _slice_uint8 p)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  net_http_http2SettingsFrame *v7; // r1
  uint8 *array; // r0
  retval_26AD4C v9; // [sp+Ch] [bp-Ch]
  net_http_http2SettingsFrame *f; // [sp+14h] [bp-4h]
  retval_26AB04 result; // [sp+3Ch] [bp+24h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( (fh.Flags & 1) != 0 && fh.Length )
  {
    goto LABEL_xB2C;
  }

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
    if ( p.len != 6 * ((int)((unsigned __int64)(2863311531LL * p.len) >> 32) >> 2) )
    {
LABEL_xB2C:
      ((void (*)(void))*countError)();
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = &unk_37468C;
      return result;
    }

    f = (net_http_http2SettingsFrame *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2SettingsFrame);
    ((void (*)(void))loc_8F0BC)();
    v7 = f;
    f->p.len = p.len;
    f->p.cap = p.cap;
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
    v9 = net_http__ptr_http2SettingsFrame_Value(v7, 4u);
    if ( v9.ok && v9.v > 2147483647 )
    {
      ((void (__gostk *)(const char *, int))*countError)("frame_settings_window_size_too_big", 34);
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = &unk_37461C;
    }
    else
    {
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2SettingsFrame_comma_net_http_http2Frame;
      result._r0.data = f;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }

  return result;
}
