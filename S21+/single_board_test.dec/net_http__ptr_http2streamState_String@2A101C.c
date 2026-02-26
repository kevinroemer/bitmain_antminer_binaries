// net/http.(*http2streamState).String
string __gostk net_http__ptr_http2streamState_String(int *st)
{
  int v1; // r10
  int v2; // r1
  int ***v3; // r1
  int v4; // r0
  uint8 *str; // r2
  __int32 len; // r0
  char v7; // [sp+4h] [bp-8h] BYREF
  string result; // [sp+14h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int ****)(v1 + 16);
  if ( v3 )
  {
    if ( &st == *v3 )
    {
      *v3 = (int **)&v7;
    }
  }

  if ( !st )
  {
    runtime_panicwrap();
  }

  v4 = *st;
  if ( (unsigned int)*st >= 5 )
  {
    runtime_panicIndex();
  }

  str = net_http_http2stateName[v4].str;
  len = net_http_http2stateName[v4].len;
  result.str = str;
  result.len = len;
  return result;
}
