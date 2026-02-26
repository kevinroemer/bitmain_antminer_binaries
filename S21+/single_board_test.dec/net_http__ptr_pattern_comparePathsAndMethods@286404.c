// net/http.(*pattern).comparePathsAndMethods
net_http_relationship __gostk net_http__ptr_pattern_comparePathsAndMethods(net_http_pattern *p1, net_http_pattern *p2)
{
  int v2; // r10
  int v3; // r1
  net_http_pattern *v4; // r0
  net_http_pattern *v5; // r2
  uint8 *str; // r4
  int v7; // r1
  const char *v8; // r3
  __int32 len; // r1
  __int32 v10; // r3
  uint8 *v11; // r4
  uint8 *v12; // r5
  uint8 *r1; // [sp+4h] [bp-20h]
  __int32 r2; // [sp+Ch] [bp-18h]
  net_http_relationship r2a; // [sp+Ch] [bp-18h]
  char r2_4; // [sp+10h] [bp-14h]
  int v17; // [sp+1Ch] [bp-8h]
  const char *v18; // [sp+20h] [bp-4h]
  net_http_relationship result; // [sp+30h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = p1;
  v5 = p2;
  if ( p1->method.len == p2->method.len )
  {
    str = p2->method.str;
    r1 = p1->method.str;
    r2 = p1->method.len;
    runtime_memequal();
    if ( r2_4 )
    {
      v4 = p1;
      v5 = p2;
      v7 = 10;
      v8 = "equivalent";
      goto LABEL_x58C;
    }

    v4 = p1;
    v5 = p2;
  }

  len = v4->method.len;
  if ( len )
  {
    v10 = v5->method.len;
    if ( v10 )
    {
      v11 = v4->method.str;
      v12 = v5->method.str;
      if ( len == 3
        && *v11 == 71
        && v11[1] == 69
        && v11[2] == 84
        && v10 == 4
        && *v12 == 72
        && v12[1] == 69
        && v12[2] == 65
        && v12[3] == 68 )
      {
        v7 = 11;
        v8 = "moreGeneral";
      }

      else if ( v10 == 3
             && *v12 == 71
             && v12[1] == 69
             && v12[2] == 84
             && len == 4
             && *v11 == 72
             && v11[1] == 69
             && v11[2] == 65
             && v11[3] == 68 )
      {
        v7 = 12;
        v8 = "moreSpecific";
      }
      else
      {
        v7 = 8;
        v8 = "disjoint";
      }
    }
    else
    {
      v7 = 12;
      v8 = "moreSpecific";
    }
  }
  else
  {
    v7 = 11;
    v8 = "moreGeneral";
  }

LABEL_x58C:
  v17 = v7;
  v18 = v8;
  if ( v7 != 8 )
  {
LABEL_x5C8:
    r2a = net_http__ptr_pattern_comparePaths(v4, v5);
    return net_http_combineRelationships((net_http_relationship)__PAIR64__(v17, (unsigned int)v18), r2a);
  }

  runtime_memequal();
  if ( !r2_4 )
  {
    v4 = p1;
    v5 = p2;
    goto LABEL_x5C8;
  }

  result.str = (uint8 *)"disjoint";
  result.len = 8;
  return result;
}
