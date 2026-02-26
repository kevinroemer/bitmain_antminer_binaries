// net/http.(*http2stream).endStream
void __gostk net_http__ptr_http2stream_endStream(net_http_http2stream_0 *st)
{
  net_http_http2stream_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_http2stream_0 *v4; // r2
  char sc; // t1
  int declBodyBytes; // r3
  int declBodyBytes_high; // r4
  int v8; // r2
  net_http_http2pipe_0 *body; // r3
  int state_low; // r11
  void (**v11)(void); // r0
  net_http_http2stream_0 *v12; // r1
  int v13; // r11
  net_http_http2pipe_0 *v14; // r1
  char state; // t1
  uint64 val; // [sp+4h] [bp-40h]
  uint64 vala; // [sp+4h] [bp-40h]
  uint64 valb; // [sp+4h] [bp-40h]
  void *a; // [sp+Ch] [bp-38h]
  void *aa; // [sp+Ch] [bp-38h]
  _slice_interface__0 ab; // [sp+Ch] [bp-38h]
  error_0 err; // [sp+18h] [bp-2Ch]
  unsigned __int64 serveG; // [sp+20h] [bp-24h]
  internal_abi_ITab *tab; // [sp+28h] [bp-1Ch]
  net_http_http2pipe_0 *v25; // [sp+2Ch] [bp-18h]
  void *data; // [sp+30h] [bp-14h]
  _DWORD v27[4]; // [sp+34h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = st;
  sc = (char)st->sc;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = st->sc->serveG;
    val = net_http_http2curGoroutineID();
    if ( HIDWORD(val) != HIDWORD(serveG) || (_DWORD)val != (_DWORD)serveG )
    {
      LODWORD(valb) = &RTYPE_string;
      HIDWORD(valb) = &::st;
      runtime_gopanic((interface__0)valb);
    }

    v4 = st;
  }

  declBodyBytes = v4->declBodyBytes;
  declBodyBytes_high = HIDWORD(v4->declBodyBytes);
  if ( (declBodyBytes_high != -1 || declBodyBytes != -1)
    && (LODWORD(v4->bodyBytes) != declBodyBytes || declBodyBytes_high != HIDWORD(v4->bodyBytes)) )
  {
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v27);
    a = runtime_convT64(*(_QWORD *)(v8 + 36));
    v27[0] = &RTYPE_int64;
    v27[1] = a;
    aa = runtime_convT64(st->bodyBytes);
    v27[2] = &RTYPE_int64;
    v27[3] = aa;
    LODWORD(vala) = "request declared a Content-Length of %d but only wrote %d bytes";
    HIDWORD(vala) = 63;
    ab.array = (interface__0 *)v27;
    *(_QWORD *)&ab.len = 8589934594LL;
    err = fmt_Errorf((string)vala, ab);
    body = st->body;
    state_low = SLOBYTE(body->mu.state);
    net_http__ptr_http2pipe_closeWithError(body, &body->err, err, nullptr);
  }
  else
  {
    v25 = v4->body;
    tab = io_EOF.tab;
    data = io_EOF.data;
    v11 = (void (**)(void))runtime_newobject((internal_abi_Type *)&stru_2D6390);
    *v11 = (void (*)(void))net_http__ptr_http2stream_copyTrailersToHandlerRequest_fm;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v12 = st;
      *v1 = st;
    }
    else
    {
      v12 = st;
    }

    v11[1] = (void (*)(void))v12;
    v13 = SLOBYTE(v25->mu.state);
    net_http__ptr_http2pipe_closeWithError(
      v25,
      &v25->err,
      (error_0)__PAIR64__((unsigned int)data, (unsigned int)tab),
      v11);
    v14 = st->body;
    state = v14->mu.state;
    net_http__ptr_http2pipe_closeWithError(v14, &v14->err, io_EOF, nullptr);
  }

  st->state = 3;
}
