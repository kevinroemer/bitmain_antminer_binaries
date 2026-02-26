// net/http.(*http2sorter).Less
bool __gostk net_http__ptr_http2sorter_Less(net_http_http2sorter *s, int i, int j)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 len; // r1
  string *array; // r2
  uint8 *str; // r4
  __int32 v8; // [sp+10h] [bp-8h]
  int v9; // [sp+14h] [bp-4h]
  string v11; // 0:^4.8

  v4 = *(_DWORD *)(v3 + 8);
  len = s->v.len;
  if ( i >= len )
  {
    runtime_panicIndex();
  }

  array = s->v.array;
  if ( j >= len )
  {
    runtime_panicIndex();
  }

  str = array[j].str;
  v11 = s->v.array[i];
  v8 = array[j].len;
  runtime_cmpstring();
  return v9 < 0;
}
