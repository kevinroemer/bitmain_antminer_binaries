// net/http.http2lowerHeader
retval_27036C __gostk net_http_http2lowerHeader(string v)
{
  int v1; // r10
  int v2; // r1
  retval_84FF0 v3; // [sp+14h] [bp-8h]
  retval_27036C result; // [sp+28h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  sync__ptr_Once_Do(&net_http_http2commonBuildOnce, (func)&off_323234);
  v3 = runtime_mapaccess2_faststr(
         (internal_abi_MapType *)&RTYPE_map_string_string,
         (runtime_hmap *)net_http_http2commonLowerHeader,
         v);
  if ( !v3._r1 )
  {
    return net_http_http2asciiToLower(v);
  }

  result.lower = *(string *)v3._r0;
  result.ascii = 1;
  return result;
}
