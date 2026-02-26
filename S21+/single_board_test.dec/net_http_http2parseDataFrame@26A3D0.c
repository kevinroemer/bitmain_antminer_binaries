// net/http.http2parseDataFrame
retval_26A3D0 __gostk net_http_http2parseDataFrame(
        net_http_http2frameCache *fc,
        net_http_http2FrameHeader fh,
        funcstring countError,
        _slice_uint8 payload)
{
  int v4; // r10
  int v5; // r1
  net_http_http2DataFrame *p_net_http_http2DataFrame; // r0
  internal_abi_ITab *tab; // r0
  void *data; // r3
  uint8 v9; // r6
  _DWORD *len; // r8
  unsigned __int32 cap; // r4
  uint8 *array; // r5
  net_http_http2DataFrame *v13; // r0
  internal_abi_ITab *v14; // [sp+10h] [bp-18h]
  net_http_http2DataFrame *f; // [sp+14h] [bp-14h]
  void *v16; // [sp+18h] [bp-10h]
  retval_26A3D0 result; // [sp+4Ch] [bp+24h]
  net_http_http2connError v; // 0:^1C.12 BYREF
  net_http_http2connError v19; // 0:^1C.12 BYREF

  v5 = *(_DWORD *)(v4 + 8);
  if ( fh.StreamID )
  {
    p_net_http_http2DataFrame = &fc->dataFrame;
    if ( !fc )
    {
      p_net_http_http2DataFrame = (net_http_http2DataFrame *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2DataFrame);
    }

    f = p_net_http_http2DataFrame;
    ((void (*)(void))loc_8F0BC)();
    if ( (fh.Flags & 8) != 0 )
    {
      if ( payload.len )
      {
        array = &payload.array[((1 - payload.cap) >> 31) & 1];
        cap = payload.cap - 1;
        len = (_DWORD *)(payload.len - 1);
        v9 = *payload.array;
        tab = nullptr;
        data = nullptr;
      }
      else
      {
        tab = io_ErrUnexpectedEOF.tab;
        data = io_ErrUnexpectedEOF.data;
        v9 = 0;
        len = nullptr;
        cap = 0;
        array = nullptr;
      }

      if ( tab )
      {
        v14 = tab;
        v16 = data;
        ((void (*)(void))*countError)();
        result._r0.tab = nullptr;
        result._r0.data = nullptr;
        result._r1.tab = v14;
        result._r1.data = v16;
        return result;
      }
    }
    else
    {
      v9 = 0;
      len = (_DWORD *)payload.len;
      cap = payload.cap;
      array = payload.array;
    }

    if ( (int)len < v9 )
    {
      ((void (*)(void))*countError)();
      v.Code = 1;
      v.Reason.str = (uint8 *)"pad size larger than data payload";
      v.Reason.len = 33;
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2connError, &v);
    }
    else
    {
      if ( cap < (unsigned int)len - v9 )
      {
        runtime_panicSliceAcap();
      }

      v13 = f;
      f->data.len = (signed __int32)len - v9;
      f->data.cap = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *len = array;
        len[1] = v13->data.array;
      }

      v13->data.array = array;
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2DataFrame_comma_net_http_http2Frame;
      result._r0.data = v13;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }
  else
  {
    ((void (*)(void))*countError)();
    v19.Code = 1;
    v19.Reason.str = (uint8 *)"DATA frame with stream ID 0";
    v19.Reason.len = 27;
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2connError, &v19);
  }

  return result;
}
