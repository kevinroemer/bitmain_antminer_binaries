// net/http.(*ProtocolError).Is
bool __gostk net_http__ptr_ProtocolError_Is(net_http_ProtocolError *pe, error_0 err)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return pe == net_http_ErrNotSupported
      && err.tab == errors_ErrUnsupported.tab
      && runtime_ifaceeq(err.tab, err.data, errors_ErrUnsupported.data);
}
