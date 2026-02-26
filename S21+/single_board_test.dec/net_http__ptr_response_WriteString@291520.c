// net/http.(*response).WriteString
retval_291520 __gostk net_http__ptr_response_WriteString(net_http_response_0 *w, string data)
{
  int v2; // r10
  int v3; // r1
  _slice_uint8 dataB; // [sp+Ch] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  memset(&dataB, 0, sizeof(dataB));
  return net_http__ptr_response_write(w, data.len, dataB, data);
}
