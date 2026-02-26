// net/http.(*routingNode).matchingMethods
void __gostk net_http__ptr_routingNode_matchingMethods(
        net_http_routingNode_1 *root,
        string host,
        string path,
        map_string_bool_0 methodSet)
{
  int v4; // r10
  int v5; // r1
  __int32 len; // r0
  runtime_hmap *h; // r2
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *array; // r2
  int i; // r3
  net_http_routingNode_1 *v10; // r0
  net_http_routingNode_0 *value; // r5
  internal_abi_MapType *str; // [sp+4h] [bp-24h]
  char ky_4; // [sp+10h] [bp-18h]
  int v14; // [sp+1Ch] [bp-Ch]
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *v15; // [sp+24h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  len = host.len;
  if ( host.len )
  {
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
          v14 = i;
          v15 = array;
          str = (internal_abi_MapType *)array->key.str;
          runtime_memequal();
          if ( ky_4 )
          {
            v10 = value;
            goto LABEL_x5EC;
          }

          len = host.len;
          array = v15;
          i = v14;
        }

        ++array;
      }

      v10 = nullptr;
    }

LABEL_x5EC:
    net_http__ptr_routingNode_matchingMethodsPath(v10, path, methodSet);
  }

  net_http__ptr_routingNode_matchingMethodsPath(root->emptyChild, path, methodSet);
  if ( *(_BYTE *)runtime_mapaccess1_faststr(
                   (internal_abi_MapType *)&RTYPE_map_string_bool,
                   (runtime_hmap *)methodSet,
                   (string)(*(unsigned int *)"\x99\x890" | 0x300000000LL)) )
  {
    *(_BYTE *)runtime_mapassign_faststr(
                (internal_abi_MapType *)&RTYPE_map_string_bool,
                (runtime_hmap *)methodSet,
                (string)(*(unsigned int *)"\xF7\x8A\x30" | 0x400000000LL)) = 1;
  }
}
