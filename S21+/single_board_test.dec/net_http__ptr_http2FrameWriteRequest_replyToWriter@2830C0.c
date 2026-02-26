// net/http.(*http2FrameWriteRequest).replyToWriter
void __gostk net_http__ptr_http2FrameWriteRequest_replyToWriter(net_http_http2FrameWriteRequest_0 *wr, error_0 err)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  runtime_hchan_0 *done; // r1
  net_http_http2FrameWriteRequest_0 *v6; // r1
  void *v7; // r0
  int v8; // r0
  internal_abi_ITab *tab; // r1
  void *data; // r0
  string c; // [sp+4h] [bp-2Ch]
  interface__0 ca; // [sp+4h] [bp-2Ch]
  _slice_interface__0 a; // [sp+Ch] [bp-24h]
  void *aa; // [sp+Ch] [bp-24h]
  string val; // [sp+18h] [bp-18h]
  internal_abi_ITab *v16; // [sp+20h] [bp-10h] BYREF
  void *v17; // [sp+24h] [bp-Ch]
  error_0 elem; // [sp+28h] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  done = (runtime_hchan_0 *)wr->done;
  if ( done )
  {
    elem = err;
    if ( !runtime_selectnbsend(done, &elem) )
    {
      v16 = nullptr;
      v17 = nullptr;
      tab = wr->write.tab;
      if ( wr->write.tab )
      {
        tab = (internal_abi_ITab *)tab->Type;
      }

      data = wr->write.data;
      v16 = tab;
      v17 = data;
      c.str = (uint8 *)"unbuffered done channel passed in for type %T";
      c.len = 45;
      a.array = (interface__0 *)&v16;
      *(_QWORD *)&a.len = 4294967297LL;
      val = fmt_Sprintf(c, a);
      aa = runtime_convTstring(val);
      ca._type = (internal_abi_Type *)&RTYPE_string;
      ca.data = aa;
      runtime_gopanic(ca);
    }

    v6 = wr;
    wr->write.tab = nullptr;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v7 = wr->write.data;
      runtime_gcWriteBarrier1();
      *v2 = v8;
    }

    v6->write.data = nullptr;
  }
}
