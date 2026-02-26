// net/http.exactMatch
bool __gostk net_http_exactMatch(net_http_routingNode_1 *n, string path)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r1
  uint8 *str; // r3
  signed __int32 v6; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !n )
  {
    return 0;
  }

  len = n->pattern->segments.len;
  if ( len < len - 1 )
  {
    runtime_panicIndex();
  }

  if ( !n->pattern->segments.array[len - 1].multi )
  {
    return 1;
  }

  v6 = n->pattern->segments.len;
  if ( path.len )
  {
    str = path.str;
    if ( path.str[path.len - 1] != 47 )
    {
      return 0;
    }
  }
  else
  {
    str = path.str;
  }

  return len == strings_Count(
                  (string)__PAIR64__(path.len, (unsigned int)str),
                  (string)(*(unsigned int *)asc_295548 | 0x100000000LL));
}
