// strings.TrimPrefix
string __gostk strings_TrimPrefix(string s, string prefix)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r0
  unsigned __int32 v5; // r1
  int v6; // r2
  uint8 *str; // r0
  unsigned __int8 v8; // [sp+10h] [bp-4h]
  string result; // [sp+28h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  len = prefix.len;
  v5 = s.len;
  if ( prefix.len <= s.len )
  {
    runtime_memequal();
    v5 = s.len;
    v6 = v8;
    len = prefix.len;
  }
  else
  {
    v6 = 0;
  }

  if ( v6 )
  {
    if ( len > v5 )
    {
      runtime_panicSliceB();
    }

    v5 -= len;
    str = &s.str[len & ((signed __int32)-v5 >> 31)];
  }
  else
  {
    str = s.str;
  }

  result.str = str;
  result.len = v5;
  return result;
}
