// net/http.(*http2responseWriter).SetWriteDeadline
error_0 __gostk net_http__ptr_http2responseWriter_SetWriteDeadline(
        net_http_http2responseWriter_0 *w,
        time_Time deadline)
{
  net_http_http2stream_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2stream_0 *stream; // r3
  net_http_http2stream_0 *v6; // r3
  unsigned __int64 v7; // kr00_8
  int v8; // r0
  int v9; // r0
  int v10; // r0
  void *dst; // r2
  _BYTE s[40]; // [sp+4h] [bp-70h] BYREF
  __int64 v14; // [sp+30h] [bp-44h]
  unsigned __int64 v15; // [sp+38h] [bp-3Ch]
  net_http_http2stream_0 *st; // [sp+44h] [bp-30h]
  int v17; // [sp+48h] [bp-2Ch]
  int v18; // [sp+4Ch] [bp-28h]
  net_http_http2StreamError v; // [sp+50h] [bp-24h] BYREF
  _BYTE v20[20]; // [sp+60h] [bp-14h] BYREF
  error_0 result; // [sp+90h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  stream = w->rws->stream;
  ((void (*)(void))loc_8F0AC)();
  if ( v14 >= 0 )
  {
    v7 = v15;
  }
  else
  {
    v7 = __PAIR64__((unsigned int)(v14 >> 31) >> 31, ((unsigned int)v14 >> 30) & 1 | (2 * (v14 >> 31))) + 59453308800LL;
  }

  st = v6;
  if ( HIDWORD(v7) == 0 && (_DWORD)v7 == 0 && (v14 & 0x3FFFFFFF) == 0 )
  {
    goto LABEL_xF728;
  }

  *(time_Time *)&s[4] = net_http__ptr_http2Server_now(w->rws->conn->srv);
  v8 = ((int (*)(void))loc_8F0AC)();
  v9 = ((int (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v8, &deadline, s);
  ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v9, v20, &s[20]);
  if ( time_Time_Before(*(time_Time *)s, *(time_Time *)&s[20]) )
  {
    v.StreamID = st->id;
    v.Code = 2;
    v.Cause = (error)os_ErrDeadlineExceeded;
    *(_DWORD *)&s[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
    *(_DWORD *)s = st->sc;
    *(_DWORD *)&s[4] = go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer;
    net_http__ptr_http2serverConn_writeFrameFromHandler(
      *(net_http_http2serverConn_0 **)s,
      (net_http_http2FrameWriteRequest_0)*(unsigned __int64 *)&s[4]);
    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
LABEL_xF728:
    *(_DWORD *)&s[4] = runtime_newobject((internal_abi_Type *)&stru_2DC708);
    v10 = *(_DWORD *)&s[4];
    v18 = *(_DWORD *)&s[4];
    **(_DWORD **)&s[4] = net_http__ptr_http2responseWriter_SetWriteDeadline_func1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v17 = v10 + 8;
      runtime_gcWriteBarrier1();
      *v2 = st;
      runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, dst, &deadline);
      v10 = v18;
    }

    *(_DWORD *)(v10 + 4) = st;
    ((void (*)(void))loc_8F0AC)();
    *(_DWORD *)s = w->rws->conn;
    *(_DWORD *)&s[4] = &RTYPE_PTR_func_ptr_net_http_http2serverConn;
    *(_DWORD *)&s[8] = v18;
    net_http__ptr_http2serverConn_sendServeMsg(*(net_http_http2serverConn_0 **)s, *(interface__0 *)&s[4]);
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
