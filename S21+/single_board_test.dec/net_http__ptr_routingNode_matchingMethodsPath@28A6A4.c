// net/http.(*routingNode).matchingMethodsPath
void __gostk net_http__ptr_routingNode_matchingMethodsPath(
        net_http_routingNode_1 *n,
        string path,
        map_string_bool_0 set)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  if ( n )
  {
    net_http__ptr_mapping_go_shape_string_comma_go_shape__ptr_uint8__eachPair(
      (net_http__ptr_mapping_go_shape_string_comma_go_shape__ptr_uint8__eachPair::_param11)&n->children,
      (net_http__ptr_mapping_go_shape_string_comma_go_shape__ptr_uint8__eachPair::_param12)&net_http__dict_mapping_string_comma__ptr_net_http_routingNode_);
  }
}
