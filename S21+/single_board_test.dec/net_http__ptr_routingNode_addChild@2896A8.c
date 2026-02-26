// net/http.(*routingNode).addChild
net_http_routingNode_1 *__gostk net_http__ptr_routingNode_addChild(net_http_routingNode_1 *n, string key)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  __int32 len; // r0
  runtime_hmap *m; // r2
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *array; // r2
  int i; // r3
  net_http_routingNode_1 *v9; // r0
  net_http_routingNode_1 *v10; // r0
  net_http_routingNode *p_net_http_routingNode; // r1
  net_http_routingNode_1 *v12; // r0
  map_string__ptr_net_http_routingNode_0 v13; // r1
  net_http_routingNode_1 *v14; // r2
  bool v15; // zf
  int v16; // r3
  runtime_hmap *v17; // r1
  string *p_key; // r1
  int v19; // r2
  unsigned int cap; // r1
  unsigned int v21; // r3
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *v22; // r4
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *v23; // r1
  int v24; // r2
  net_http_routingNode_1 *v25; // r3
  int v26; // r0
  char *v27; // r1
  uint8 *v28; // r3
  char *v29; // r0
  char v30; // t1
  net_http_routingNode_1 *v31; // r1
  char *v32; // r0
  char v33; // t1
  uint8 *v34; // r1
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *v35; // r1
  int v36; // r1
  net_http_routingNode_0 *value; // r5
  internal_abi_MapType *str; // [sp+4h] [bp-34h]
  runtime_hmap *h; // [sp+8h] [bp-30h]
  char ky_4; // [sp+10h] [bp-28h]
  runtime_slice v41; // [sp+18h] [bp-20h]
  int v42; // [sp+28h] [bp-10h]
  int v43; // [sp+28h] [bp-10h]
  net_http_routingNode_1 *c; // [sp+2Ch] [bp-Ch]
  uint8 *v45; // [sp+30h] [bp-8h]
  string *v46; // [sp+34h] [bp-4h]
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *v47; // [sp+34h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  len = key.len;
  if ( key.len )
  {
    m = (runtime_hmap *)n->children.m;
    if ( m )
    {
      v9 = *(net_http_routingNode_1 **)runtime_mapaccess2_faststr(
                                         (internal_abi_MapType *)&RTYPE_map_string__ptr_net_http_routingNode,
                                         m,
                                         key)._r0;
    }
    else
    {
      array = n->children.s.array;
      for ( i = n->children.s.len; i > 0; --i )
      {
        value = array->value;
        if ( len == array->key.len )
        {
          v43 = i;
          v47 = array;
          str = (internal_abi_MapType *)array->key.str;
          runtime_memequal();
          if ( ky_4 )
          {
            v9 = value;
            goto LABEL_x9764;
          }

          len = key.len;
          array = v47;
          i = v43;
        }

        ++array;
      }

      v9 = nullptr;
    }

LABEL_x9764:
    if ( v9 )
    {
      return v9;
    }

    h = (runtime_hmap *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_routingNode);
    v12 = n;
    v13 = n->children.m;
    v14 = (net_http_routingNode_1 *)h;
    c = (net_http_routingNode_1 *)h;
    v15 = v13 == nullptr;
    if ( !v13 )
    {
      v16 = n->children.s.len;
      if ( net_http_maxSlice > v16 )
      {
        cap = n->children.s.cap;
        v21 = v16 + 1;
        v22 = n->children.s.array;
        if ( cap < v21 )
        {
          v41 = runtime_growslice(
                  v22,
                  v21,
                  cap,
                  1,
                  (internal_abi_Type *)&RTYPE_net_http_entry_string_comma__ptr_net_http_routingNode_);
          v23 = (net_http_entry_string_comma__ptr_net_http_routingNode__0 *)v41.array;
          v24 = v41.len;
          v25 = n;
          n->children.s.cap = v41.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v2 = v23;
            v2[1] = v25->children.s.array;
          }

          v25->children.s.array = v23;
          v12 = v25;
          v21 = v24;
          v22 = v23;
          v14 = c;
        }

        v12->children.s.len = v21;
        v26 = 12 * v21 - 12;
        v27 = (char *)v22 + v26;
        *(__int32 *)((char *)&v22->key.len + v26) = key.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier4();
          v28 = key.str;
          *v2 = key.str;
          v2[1] = *(uint8 **)((char *)&v22->key.str + v26);
          v2[2] = v14;
          v2[3] = *((_DWORD *)v27 + 2);
        }
        else
        {
          v28 = key.str;
        }

        *(uint8 **)((char *)&v22->key.str + v26) = v28;
        *((_DWORD *)v27 + 2) = v14;
        return v14;
      }

      v15 = 1;
    }

    if ( v15 )
    {
      v17 = runtime_makemap_small();
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v17;
        v12 = n;
        v2[1] = n->children.m;
      }
      else
      {
        v12 = n;
      }

      v12->children.m = (map_string__ptr_net_http_routingNode_0)v17;
      p_key = &v12->children.s.array->key;
      v19 = v12->children.s.len;
      while ( v19 > 0 )
      {
        v42 = v19;
        v46 = p_key;
        v45 = p_key[1].str;
        v32 = (char *)runtime_mapassign_faststr(
                        (internal_abi_MapType *)&RTYPE_map_string__ptr_net_http_routingNode,
                        (runtime_hmap *)v12->children.m,
                        *p_key);
        v33 = *v32;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v34 = v45;
          *v2 = v45;
          v2[1] = *(_DWORD *)v32;
        }
        else
        {
          v34 = v45;
        }

        *(_DWORD *)v32 = v34;
        p_key = (string *)((char *)v46 + 12);
        v19 = v42 - 1;
        v12 = n;
      }

      v12->children.s.len = 0;
      v12->children.s.cap = 0;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v35 = v12->children.s.array;
        runtime_gcWriteBarrier1();
        *v2 = v36;
      }

      v12->children.s.array = nullptr;
    }

    v29 = (char *)runtime_mapassign_faststr(
                    (internal_abi_MapType *)&RTYPE_map_string__ptr_net_http_routingNode,
                    (runtime_hmap *)v12->children.m,
                    key);
    v30 = *v29;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v31 = c;
      *v2 = c;
      v2[1] = *(_DWORD *)v29;
    }
    else
    {
      v31 = c;
    }

    *(_DWORD *)v29 = v31;
    return v31;
  }

  v10 = n;
  if ( !n->emptyChild )
  {
    p_net_http_routingNode = (net_http_routingNode *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_routingNode);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = p_net_http_routingNode;
      v10 = n;
      v2[1] = n->emptyChild;
    }
    else
    {
      v10 = n;
    }

    v10->emptyChild = (net_http_routingNode_0 *)p_net_http_routingNode;
  }

  return v10->emptyChild;
}
