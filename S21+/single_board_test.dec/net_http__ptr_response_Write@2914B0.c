// net/http.(*response).Write
retval_2914B0 __gostk net_http__ptr_response_Write(net_http_response_0 *w, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return net_http__ptr_response_write(w, data.len, data, 0);
}
