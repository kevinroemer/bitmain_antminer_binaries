// net/http.(*routingNode).matchingMethodsPath.func1
bool __gostk net_http__ptr_routingNode_matchingMethodsPath_func1(string method, net_http_routingNode_1 *c)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  _slice_string matches; // [sp+10h] [bp-20h] BYREF
  map_string_bool_0 set; // [sp+2Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  set = *(map_string_bool_0 *)(v2 + 12);
  memset(&matches, 0, sizeof(matches));
  if ( net_http__ptr_routingNode_matchPath(c, *(string *)(v2 + 4), matches)._r0 )
  {
    *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, (runtime_hmap *)set, method) = 1;
  }

  return 1;
}
