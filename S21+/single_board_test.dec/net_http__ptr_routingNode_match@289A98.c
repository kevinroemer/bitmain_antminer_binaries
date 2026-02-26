// net/http.(*routingNode).match
retval_289A98 __gostk net_http__ptr_routingNode_match(
        net_http_routingNode_1 *root,
        string host,
        string method,
        string path)
{
  int v4; // r10
  int v5; // r1
  __int32 len; // r0
  runtime_hmap *h; // r2
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *array; // r2
  int i; // r3
  net_http_routingNode_1 *v10; // r0
  net_http_routingNode_0 *value; // r5
  internal_abi_MapType *str; // [sp+4h] [bp-30h]
  char ky_4; // [sp+10h] [bp-24h]
  retval_289A98 matched; // [sp+18h] [bp-1Ch]
  int v15; // [sp+28h] [bp-Ch]
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *v16; // [sp+30h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  len = host.len;
  if ( !host.len )
  {
    return net_http__ptr_routingNode_matchMethodAndPath(root->emptyChild, method, path);
  }

  h = (runtime_hmap *)root->children.m;
  if ( h )
  {
    v10 = *(net_http_routingNode_1 **)runtime_mapaccess2_faststr(
                                        (internal_abi_MapType *)&RTYPE_map_string__ptr_net_http_routingNode,
                                        h,
                                        host)._r0;
  }
  else
  {
    array = root->children.s.array;
    for ( i = root->children.s.len; i > 0; --i )
    {
      value = array->value;
      if ( len == array->key.len )
      {
        v15 = i;
        v16 = array;
        str = (internal_abi_MapType *)array->key.str;
        runtime_memequal();
        if ( ky_4 )
        {
          v10 = value;
          goto LABEL_xB4C;
        }

        len = host.len;
        array = v16;
        i = v15;
      }

      ++array;
    }

    v10 = nullptr;
  }

LABEL_xB4C:
  matched = net_http__ptr_routingNode_matchMethodAndPath(v10, method, path);
  if ( matched._r0 )
  {
    return matched;
  }
  else
  {
    return net_http__ptr_routingNode_matchMethodAndPath(root->emptyChild, method, path);
  }
}
