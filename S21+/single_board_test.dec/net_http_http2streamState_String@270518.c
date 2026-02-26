// net/http.http2streamState.String
string __gostk net_http_http2streamState_String(int st)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( (unsigned int)st >= 5 )
  {
    runtime_panicIndex();
  }

  return net_http_http2stateName[st];
}
