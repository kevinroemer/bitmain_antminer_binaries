// net/http.(*http2serverConn).condlogf
void __gostk net_http__ptr_http2serverConn_condlogf(
        net_http_http2serverConn_0 *sc,
        error_0 err,
        string format,
        _slice_interface__0 args)
{
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r0
  _BOOL4 v7; // r1
  _BOOL4 v8; // r1
  _BOOL4 v9; // r1
  _BOOL4 v10; // r0

  v5 = *(_DWORD *)(v4 + 8);
  tab = err.tab;
  if ( err.tab )
  {
    if ( err.tab == io_EOF.tab )
    {
      v7 = runtime_ifaceeq(err.tab, err.data, io_EOF.data);
      tab = err.tab;
    }
    else
    {
      v7 = 0;
    }

    if ( v7 )
    {
      v8 = 1;
    }

    else if ( tab == io_ErrUnexpectedEOF.tab )
    {
      v8 = runtime_ifaceeq(tab, err.data, io_ErrUnexpectedEOF.data);
      tab = err.tab;
    }
    else
    {
      v8 = 0;
    }

    if ( v8 )
    {
      v9 = 1;
    }
    else
    {
      v9 = errors_Is((error_0)__PAIR64__((unsigned int)err.data, (unsigned int)tab), net_ErrClosed);
      tab = err.tab;
    }

    if ( v9 )
    {
      v10 = 1;
    }
    else
    {
      v10 = tab == net_http_http2errPrefaceTimeout.tab
         && runtime_ifaceeq(tab, err.data, net_http_http2errPrefaceTimeout.data);
    }

    if ( !v10 || net_http_http2VerboseLogs )
    {
      net_http__ptr_http2serverConn_logf(sc, format, args);
    }
  }
}
