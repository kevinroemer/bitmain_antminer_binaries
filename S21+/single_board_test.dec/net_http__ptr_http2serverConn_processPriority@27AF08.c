// net/http.(*http2serverConn).processPriority
error_0 __gostk net_http__ptr_http2serverConn_processPriority(
        net_http_http2serverConn_0 *sc,
        net_http_http2PriorityFrame *f)
{
  int v2; // r10
  int v3; // r1
  net_http_http2PriorityFrame *v4; // r0
  internal_abi_ITab *tab; // r1
  void *data; // r2
  void *v7; // r0
  uint32 StreamDep; // r4
  _BOOL4 Exclusive; // r5
  internal_abi_Type *v10; // [sp+4h] [bp-2Ch]
  string v; // [sp+8h] [bp-28h]
  void *va; // [sp+8h] [bp-28h]
  error_0 err; // [sp+10h] [bp-20h]
  uint8 err_1; // [sp+11h] [bp-1Fh]
  error_0 v15; // [sp+18h] [bp-18h]
  error_0 result; // [sp+3Ch] [bp+Ch]
  net_http_http2StreamError v17; // 0:^20.16 BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = f;
  if ( f->http2PriorityParam.StreamDep == f->http2FrameHeader.StreamID )
  {
    v17.StreamID = f->http2FrameHeader.StreamID;
    *(_QWORD *)&v17.Code = 1;
    v17.Cause.data = nullptr;
    v7 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v17);
    v.str = (uint8 *)"priority";
    v.len = 8;
    err.tab = (internal_abi_ITab *)"`]-";
    err.data = v7;
    v15 = net_http__ptr_http2serverConn_countError(sc, v, err);
    data = v15.data;
    tab = v15.tab;
    v4 = f;
  }
  else
  {
    tab = nullptr;
    data = nullptr;
  }

  if ( tab )
  {
    result.tab = tab;
    result.data = data;
  }
  else
  {
    StreamDep = v4->http2PriorityParam.StreamDep;
    Exclusive = v4->http2PriorityParam.Exclusive;
    v10 = (internal_abi_Type *)sc->writeSched.data;
    va = (void *)v4->http2FrameHeader.StreamID;
    err_1 = v4->http2PriorityParam.Weight;
    ((void (*)(void))sc->writeSched.tab->Fun[0])();
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
