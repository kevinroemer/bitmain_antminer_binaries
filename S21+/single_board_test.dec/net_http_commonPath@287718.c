// net/http.commonPath
string __gostk net_http_commonPath(net_http_pattern *p1, net_http_pattern *p2)
{
  int v2; // r10
  int v3; // r1
  net_http_segment *array; // r1
  signed __int32 len; // r2
  signed __int32 cap; // r0
  net_http_segment *v7; // r4
  signed __int32 v8; // r5
  signed __int32 v9; // r3
  net_http_segment s; // [sp+8h] [bp-3Ch]
  signed __int32 v11; // [sp+18h] [bp-2Ch]
  signed __int32 v12; // [sp+1Ch] [bp-28h]
  signed __int32 v13; // [sp+20h] [bp-24h]
  signed __int32 v14; // [sp+24h] [bp-20h]
  net_http_segment *v15; // [sp+2Ch] [bp-18h]
  strings_Builder b; // [sp+30h] [bp-14h] BYREF
  net_http_segment *v17; // [sp+40h] [bp-4h]
  string result; // [sp+50h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  memset(&b, 0, sizeof(b));
  array = p1->segments.array;
  len = p1->segments.len;
  cap = p1->segments.cap;
  v7 = p2->segments.array;
  v8 = p2->segments.len;
  v9 = p2->segments.cap;
  while ( len )
  {
    if ( !v8 )
    {
      while ( len > 0 )
      {
        v14 = len;
        v17 = array;
        s.s = array->s;
        s.wild = array->wild;
        s.multi = array->multi;
        net_http_writeSegment(&b, s);
        array = v17 + 1;
        len = v14 - 1;
      }

      goto LABEL_x7860;
    }

    v13 = cap;
    v12 = len;
    v15 = array;
    v11 = v9;
    if ( array->wild )
    {
      s.s = v7->s;
      s.wild = v7->wild;
      s.multi = v7->multi;
    }
    else
    {
      s.s = array->s;
      s.wild = 0;
      s.multi = array->multi;
    }

    net_http_writeSegment(&b, s);
    array = (net_http_segment *)((char *)v15 + (((1 - v13) >> 31) & 0xC));
    cap = v13 - 1;
    len = v12 - 1;
    v7 = (net_http_segment *)((char *)v7 + (((1 - v11) >> 31) & 0xC));
    --v8;
    v9 = v11 - 1;
  }

  if ( v8 )
  {
    while ( v8 > 0 )
    {
      v17 = v7;
      s.s = v7->s;
      s.wild = v7->wild;
      s.multi = v7->multi;
      net_http_writeSegment(&b, s);
      v7 = v17 + 1;
      --v8;
    }
  }

LABEL_x7860:
  if ( b.buf.len > (unsigned int)-(int)b.buf.array )
  {
    if ( b.buf.array )
    {
      runtime_panicunsafestringlen();
    }

    runtime_panicunsafestringnilptr();
  }

  result.str = b.buf.array;
  result.len = b.buf.len;
  return result;
}
