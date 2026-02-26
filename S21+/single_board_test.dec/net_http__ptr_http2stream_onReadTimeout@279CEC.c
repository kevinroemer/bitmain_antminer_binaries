// net/http.(*http2stream).onReadTimeout
void __gostk net_http__ptr_http2stream_onReadTimeout(net_http_http2stream_0 *st)
{
  int v1; // r10
  int v2; // r1
  void *tab; // r1
  net_http_http2pipe_0 *body; // r0
  int state_low; // r11
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  error_0 err; // [sp+18h] [bp-10h]
  void *v8; // [sp+20h] [bp-8h] BYREF
  void *data; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( st->body )
  {
    v8 = nullptr;
    data = nullptr;
    tab = os_ErrDeadlineExceeded.tab;
    if ( os_ErrDeadlineExceeded.tab )
    {
      tab = os_ErrDeadlineExceeded.tab->Type;
    }

    v8 = tab;
    data = os_ErrDeadlineExceeded.data;
    a.array = (interface__0 *)&v8;
    *(_QWORD *)&a.len = 4294967297LL;
    err = fmt_Errorf((string)(*(unsigned int *)"\xF9\x88" | 0x200000000LL), a);
    body = st->body;
    state_low = SLOBYTE(body->mu.state);
    net_http__ptr_http2pipe_closeWithError(body, &body->err, err, nullptr);
  }
}
