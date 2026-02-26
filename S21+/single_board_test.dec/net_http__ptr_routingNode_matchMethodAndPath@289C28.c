// net/http.(*routingNode).matchMethodAndPath
retval_289C28 __gostk net_http__ptr_routingNode_matchMethodAndPath(
        net_http_routingNode_1 *n,
        string method,
        string path)
{
  int v3; // r10
  int v4; // r1
  __int32 len; // r1
  runtime_hmap *h; // r2
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *array; // r2
  int i; // r3
  net_http_routingNode_0 *v9; // r0
  net_http_routingNode_0 *emptyChild; // r2
  runtime_hmap *m; // r1
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *v12; // r1
  int j; // r2
  net_http_routingNode_1 *v14; // r0
  net_http_routingNode_0 *v15; // r4
  net_http_routingNode_0 *value; // r5
  internal_abi_MapType *v17; // [sp+4h] [bp-34h]
  internal_abi_MapType *str; // [sp+4h] [bp-34h]
  _slice_string ky_4; // [sp+10h] [bp-28h] BYREF
  retval_289F4C matched; // [sp+1Ch] [bp-1Ch]
  int v21; // [sp+2Ch] [bp-Ch]
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *v22; // [sp+34h] [bp-4h]
  retval_289C28 result; // [sp+50h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( n )
  {
    len = method.len;
    if ( method.len )
    {
      h = (runtime_hmap *)n->children.m;
      if ( h )
      {
        v9 = *(net_http_routingNode_0 **)runtime_mapaccess2_faststr(
                                           (internal_abi_MapType *)&RTYPE_map_string__ptr_net_http_routingNode,
                                           h,
                                           method)._r0;
      }
      else
      {
        array = n->children.s.array;
        for ( i = n->children.s.len; i > 0; --i )
        {
          value = array->value;
          if ( len == array->key.len )
          {
            v21 = i;
            v22 = array;
            str = (internal_abi_MapType *)array->key.str;
            runtime_memequal();
            if ( LOBYTE(ky_4.array) )
            {
              v9 = value;
              goto LABEL_xEB8;
            }

            len = method.len;
            array = v22;
            i = v21;
          }

          ++array;
        }

        v9 = nullptr;
      }

LABEL_xEB8:
      emptyChild = v9;
    }
    else
    {
      emptyChild = n->emptyChild;
    }

    memset(&ky_4, 0, sizeof(ky_4));
    matched = net_http__ptr_routingNode_matchPath(emptyChild, path, ky_4);
    if ( matched._r0 )
    {
      return matched;
    }

    if ( method.len != 4
      || *method.str != 72
      || __PAIR64__(method.str[2], method.str[1]) != 279172874309LL
      || method.str[3] != 68 )
    {
      goto LABEL_xD98;
    }

    m = (runtime_hmap *)n->children.m;
    if ( m )
    {
      v14 = *(net_http_routingNode_1 **)runtime_mapaccess2_faststr(
                                          (internal_abi_MapType *)&RTYPE_map_string__ptr_net_http_routingNode,
                                          m,
                                          (string)(*(unsigned int *)"\x99\x890" | 0x300000000LL))._r0;
    }
    else
    {
      v12 = n->children.s.array;
      for ( j = n->children.s.len; j > 0; --j )
      {
        v15 = v12->value;
        if ( v12->key.len == 3 )
        {
          v21 = j;
          v22 = v12;
          v17 = (internal_abi_MapType *)v12->key.str;
          runtime_memequal();
          if ( LOBYTE(ky_4.array) )
          {
            v14 = v15;
            goto LABEL_xDF0;
          }

          v12 = v22;
          j = v21;
        }

        ++v12;
      }

      v14 = nullptr;
    }

LABEL_xDF0:
    memset(&ky_4, 0, sizeof(ky_4));
    matched = net_http__ptr_routingNode_matchPath(v14, path, ky_4);
    if ( matched._r0 )
    {
      return matched;
    }
    else
    {
LABEL_xD98:
      memset(&ky_4, 0, sizeof(ky_4));
      return net_http__ptr_routingNode_matchPath(n->emptyChild, path, ky_4);
    }
  }
  else
  {
    result._r0 = nullptr;
    result._r1.array = nullptr;
    result._r1.len = 0;
    result._r1.cap = 0;
  }

  return result;
}
