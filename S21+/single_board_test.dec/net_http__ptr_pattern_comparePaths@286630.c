// net/http.(*pattern).comparePaths
net_http_relationship __gostk net_http__ptr_pattern_comparePaths(net_http_pattern *p1, net_http_pattern *p2)
{
  int v2; // r10
  int v3; // r1
  net_http_pattern *v4; // r2
  signed __int32 len; // r1
  net_http_pattern *v6; // r3
  signed __int32 v7; // r4
  net_http_segment *array; // r5
  net_http_segment *v9; // r6
  signed __int32 cap; // r7
  signed __int32 v11; // r8
  __int32 v12; // r0
  uint8 *v13; // r9
  _BOOL4 multi; // lr
  int v15; // r12
  const char *v16; // lr
  __int32 v17; // r3
  _BOOL4 wild; // r2
  __int32 v19; // r12
  uint8 *str; // r1
  bool v21; // cc
  unsigned int v22; // r5
  unsigned int v23; // r1
  signed __int32 v24; // r1
  signed __int32 v25; // r1
  net_http_relationship r2; // [sp+Ch] [bp-38h]
  net_http_relationship r2a; // [sp+Ch] [bp-38h]
  char r2_4; // [sp+10h] [bp-34h]
  net_http_relationship v29; // [sp+14h] [bp-30h]
  signed __int32 segs1_len; // [sp+24h] [bp-20h]
  __int32 v31; // [sp+2Ch] [bp-18h]
  net_http_relationship result; // [sp+50h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = p1;
  len = p1->segments.len;
  v6 = p2;
  v7 = p2->segments.len;
  array = p1->segments.array;
  v9 = p2->segments.array;
  if ( len != v7 )
  {
    if ( len < (unsigned int)(len - 1) )
    {
      runtime_panicIndex();
    }

    if ( !array[len - 1].multi )
    {
      if ( v7 < (unsigned int)(v7 - 1) )
      {
        v25 = p2->segments.len;
        runtime_panicIndex();
      }

      if ( !v9[v7 - 1].multi )
      {
        result.str = (uint8 *)"disjoint";
        result.len = 8;
        return result;
      }
    }
  }

  cap = p1->segments.cap;
  v11 = p2->segments.cap;
  v12 = 10;
  v13 = (uint8 *)"equivalent";
  while ( len )
  {
    if ( !v7 )
    {
      goto LABEL_x692C;
    }

    segs1_len = len;
    multi = v9->multi;
    if ( array->multi )
    {
      v9->multi;
      if ( v9->multi )
      {
        v15 = 10;
        v16 = "equivalent";
        goto LABEL_x68B0;
      }

      array->multi;
      if ( array->multi )
      {
        v15 = 11;
        v16 = "moreGeneral";
        goto LABEL_x68B0;
      }
    }

    v9->multi;
    if ( v9->multi )
    {
      v15 = 12;
      v16 = "moreSpecific";
      goto LABEL_x68B0;
    }

    v17 = v9->s.len;
    wild = v9->wild;
    if ( !array->wild )
    {
      goto LABEL_x6810;
    }

    v9->wild;
    if ( v9->wild )
    {
      v15 = 10;
      v16 = "equivalent";
      goto LABEL_x68B0;
    }

    array->wild;
    if ( array->wild )
    {
      if ( v17 == 1 && *v9->s.str == 47 )
      {
        v15 = 8;
        v16 = "disjoint";
      }
      else
      {
        v15 = 11;
        v16 = "moreGeneral";
      }
    }
    else
    {
LABEL_x6810:
      v19 = array->s.len;
      v9->wild;
      if ( v9->wild )
      {
        if ( v19 == 1 && *array->s.str == 47 )
        {
          v15 = 8;
          v16 = "disjoint";
        }
        else
        {
          v15 = 12;
          v16 = "moreSpecific";
        }
      }
      else
      {
        if ( v19 == v17 )
        {
          v31 = v12;
          runtime_memequal();
          if ( r2_4 )
          {
            v12 = v31;
            v15 = 10;
            v16 = "equivalent";
            goto LABEL_x68B0;
          }

          v12 = v31;
        }

        v15 = 8;
        v16 = "disjoint";
      }
    }

LABEL_x68B0:
    v29 = net_http_combineRelationships(
            (net_http_relationship)__PAIR64__(v12, (unsigned int)v13),
            (net_http_relationship)__PAIR64__(v15, (unsigned int)v16));
    v12 = v29.len;
    str = v29.str;
    if ( v29.len == 8 )
    {
      runtime_memequal();
      if ( r2_4 )
      {
        result.str = v29.str;
        result.len = 8;
        return result;
      }

      v12 = 8;
      str = v29.str;
    }

    array = (net_http_segment *)((char *)array + (((1 - cap--) >> 31) & 0xC));
    v9 = (net_http_segment *)((char *)v9 + (((1 - v11--) >> 31) & 0xC));
    v4 = p1;
    v6 = p2;
    --v7;
    v13 = str;
    len = segs1_len - 1;
  }

  if ( !v7 )
  {
    result.str = v13;
    result.len = v12;
    return result;
  }

LABEL_x692C:
  v21 = v7 < len;
  if ( v7 > len )
  {
    v22 = v4->segments.len;
    if ( v22 < v22 - 1 )
    {
      v24 = v4->segments.len;
      runtime_panicIndex();
    }

    if ( v4->segments.array[v22 - 1].multi )
    {
      r2.str = (uint8 *)"moreGeneral";
      r2.len = 11;
      return net_http_combineRelationships((net_http_relationship)__PAIR64__(v12, (unsigned int)v13), r2);
    }

    v21 = v7 < len;
  }

  if ( !v21 )
  {
    goto LABEL_x6A00;
  }

  v23 = v6->segments.len;
  if ( v23 < v23 - 1 )
  {
    runtime_panicIndex();
  }

  if ( v6->segments.array[v23 - 1].multi )
  {
    r2a.str = (uint8 *)"moreSpecific";
    r2a.len = 12;
    return net_http_combineRelationships((net_http_relationship)__PAIR64__(v12, (unsigned int)v13), r2a);
  }
  else
  {
LABEL_x6A00:
    result.str = (uint8 *)"disjoint";
    result.len = 8;
  }

  return result;
}
