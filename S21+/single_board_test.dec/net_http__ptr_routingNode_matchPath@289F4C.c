// net/http.(*routingNode).matchPath
retval_289F4C __gostk net_http__ptr_routingNode_matchPath(
        net_http_routingNode_1 *n,
        string path,
        _slice_string matches)
{
  net_http_routingNode_0 *value; // r8
  int v4; // r10
  int v5; // r1
  __int32 len; // r0
  string rest; // r2
  runtime_hmap *m; // r5
  net_http_entry_string_comma__ptr_net_http_routingNode__0 *array; // r5
  int i; // r6
  net_http_routingNode_0 *v11; // r0
  net_http_routingNode_0 *emptyChild; // r5
  __int32 v13; // r2
  uint8 *v14; // r3
  int v15; // r1
  signed __int32 cap; // r4
  string *v17; // r6
  int v18; // r7
  net_http_routingNode_0 *multiChild; // r2
  unsigned int v20; // r1
  signed __int32 v21; // r3
  signed __int32 v22; // r2
  string *v23; // r4
  unsigned __int64 v24; // r0
  signed __int32 v25; // r5
  string patha; // [sp+4h] [bp-4Ch]
  uint8 *pathb; // [sp+4h] [bp-4Ch]
  retval_28A3CC ky; // [sp+Ch] [bp-44h]
  unsigned __int64 kya; // [sp+Ch] [bp-44h]
  _slice_string ky_4; // [sp+10h] [bp-40h]
  runtime_slice v31; // [sp+18h] [bp-38h]
  runtime_slice v32; // [sp+18h] [bp-38h]
  retval_289F4C matched; // [sp+1Ch] [bp-34h]
  __int32 seg_len; // [sp+2Ch] [bp-24h]
  __int32 v35; // [sp+30h] [bp-20h]
  int newLen; // [sp+34h] [bp-1Ch]
  uint8 *seg_str; // [sp+38h] [bp-18h]
  uint8 *rest_str; // [sp+3Ch] [bp-14h]
  net_http_routingNode_0 *c; // [sp+40h] [bp-10h]
  uint8 *v40; // [sp+4Ch] [bp-4h]
  retval_289F4C result; // [sp+6Ch] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  if ( !n )
  {
    result._r0 = nullptr;
    result._r1.array = nullptr;
    result._r1.len = 0;
    result._r1.cap = 0;
    return result;
  }

  if ( !path.len )
  {
    if ( n->pattern )
    {
      result._r0 = n;
      result._r1 = matches;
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

  ky = net_http_firstSegment(path);
  len = ky.seg.len;
  seg_len = ky.seg.len;
  seg_str = ky.seg.str;
  rest = ky.rest;
  rest_str = ky.rest.str;
  v35 = ky.rest.len;
  if ( ky.seg.len )
  {
    m = (runtime_hmap *)n->children.m;
    if ( m )
    {
      v11 = *(net_http_routingNode_0 **)runtime_mapaccess2_faststr(
                                          (internal_abi_MapType *)&RTYPE_map_string__ptr_net_http_routingNode,
                                          m,
                                          ky.seg)._r0;
    }
    else
    {
      array = n->children.s.array;
      for ( i = n->children.s.len; i > 0; --i )
      {
        value = array->value;
        if ( array->key.len == len )
        {
          pathb = array->key.str;
          runtime_memequal();
          if ( LOBYTE(ky.seg.len) )
          {
            v11 = value;
            goto LABEL_xA324;
          }

          len = ky.seg.len;
        }

        ++array;
      }

      v11 = nullptr;
    }

LABEL_xA324:
    rest = ky.rest;
    emptyChild = v11;
  }
  else
  {
    emptyChild = n->emptyChild;
  }

  matched = net_http__ptr_routingNode_matchPath(emptyChild, rest, matches);
  if ( matched._r0 )
  {
    return matched;
  }

  v13 = seg_len;
  if ( seg_len == 1 )
  {
    v14 = seg_str;
    if ( *seg_str == 47 )
    {
      goto LABEL_xA1A4;
    }
  }
  else
  {
    v14 = seg_str;
  }

  v15 = matches.len + 1;
  cap = matches.cap;
  if ( matches.cap < (unsigned int)(matches.len + 1) )
  {
    v31 = runtime_growslice(matches.array, matches.len + 1, matches.cap, 1, (internal_abi_Type *)&RTYPE_string);
    v15 = v31.len;
    v14 = seg_str;
    v17 = (string *)v31.array;
    cap = v31.cap;
    v13 = seg_len;
  }
  else
  {
    v17 = matches.array;
  }

  v18 = v15 - 1;
  value = (net_http_routingNode_0 *)&v17[v15 - 1];
  value->handler.tab = (internal_abi_ITab *)v13;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    value->pattern = (net_http_pattern *)v14;
    value->handler.tab = (internal_abi_ITab *)v17[v18].str;
  }

  v17[v18].str = v14;
  ky_4.array = v17;
  *(_QWORD *)&ky_4.len = __PAIR64__(cap, v15);
  matched = net_http__ptr_routingNode_matchPath(n->emptyChild, (string)__PAIR64__(v35, (unsigned int)rest_str), ky_4);
  if ( matched._r0 )
  {
    return matched;
  }

LABEL_xA1A4:
  multiChild = n->multiChild;
  if ( multiChild )
  {
    v20 = multiChild->pattern->segments.len;
    if ( v20 < v20 - 1 )
    {
      runtime_panicIndex();
    }

    c = n->multiChild;
    if ( multiChild->pattern->segments.array[v20 - 1].s.len )
    {
      patha.str = &path.str[((1 - path.len) >> 31) & 1];
      patha.len = path.len - 1;
      kya = (unsigned __int64)net_http_pathUnescape(patha);
      v24 = kya;
      v22 = matches.cap;
      v21 = matches.len + 1;
      if ( matches.cap < (unsigned int)(matches.len + 1) )
      {
        v40 = (uint8 *)kya;
        newLen = HIDWORD(kya);
        v32 = runtime_growslice(matches.array, v21, matches.cap, 1, (internal_abi_Type *)&RTYPE_string);
        v22 = v32.cap;
        v23 = (string *)v32.array;
        v21 = v32.len;
        v24 = __PAIR64__(newLen, (unsigned int)v40);
      }
      else
      {
        v23 = matches.array;
      }

      v25 = v21 - 1;
      v23[v21 - 1].len = HIDWORD(v24);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        value->pattern = (net_http_pattern *)v24;
        value->handler.tab = (internal_abi_ITab *)v23[v25].str;
      }

      v23[v25].str = (uint8 *)v24;
    }
    else
    {
      v21 = matches.len;
      v22 = matches.cap;
      v23 = matches.array;
    }

    result._r0 = c;
    result._r1.array = v23;
    result._r1.len = v21;
    result._r1.cap = v22;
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
