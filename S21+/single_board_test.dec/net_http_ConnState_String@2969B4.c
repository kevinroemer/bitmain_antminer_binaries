// net/http.ConnState.String
string __gostk net_http_ConnState_String(int c)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return *(string *)runtime_mapaccess1_fast32(
                      (internal_abi_MapType *)&RTYPE_map_net_http_ConnState_string,
                      (runtime_hmap *)net_http_stateName,
                      c);
}
