// net/http.cleanPath
string __gostk net_http_cleanPath(string p)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r0
  uint8 *str; // r1
  string v5; // kr00_8
  unsigned int v6; // r1
  uint8 *v7; // r2
  uint8 *v8; // r3
  __int32 v9; // r4
  int len_low; // r0
  string a0_4; // [sp+Ch] [bp-24h]
  unsigned int p_len_0; // [sp+20h] [bp-10h]
  uint8 *p_str_0; // [sp+28h] [bp-8h]
  string result; // [sp+3Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  len = p.len;
  if ( p.len )
  {
    str = p.str;
    if ( *p.str != 47 )
    {
      v5 = runtime_concatstring2(nullptr, (string)(*(unsigned int *)asc_294830 | 0x100000000LL), p);
      len = v5.len;
      str = v5.str;
    }

    p_len_0 = len;
    p_str_0 = str;
    a0_4 = path_Clean((string)__PAIR64__(len, (unsigned int)str));
    v6 = p_len_0;
    if ( p_len_0 < p_len_0 - 1 )
    {
      runtime_panicIndex();
    }

    v7 = p_str_0;
    v8 = a0_4.str;
    v9 = a0_4.len;
    if ( p_str_0[p_len_0 - 1] != 47 )
    {
      return a0_4;
    }

    if ( a0_4.len == 1 && *a0_4.str == 47 )
    {
      return (string)((unsigned int)a0_4.str | 0x100000000LL);
    }

    if ( p_len_0 != a0_4.len + 1 )
    {
      return runtime_concatstring2(
               nullptr,
               (string)__PAIR64__(v9, (unsigned int)v8),
               (string)(*(unsigned int *)asc_294830 | 0x100000000LL));
    }

    if ( (int)p_len_0 >= a0_4.len )
    {
      runtime_memequal();
      len_low = LOBYTE(a0_4.len);
      v6 = p_len_0;
      v7 = p_str_0;
      v8 = a0_4.str;
      v9 = a0_4.len;
    }
    else
    {
      len_low = 0;
    }

    if ( len_low )
    {
      return (string)__PAIR64__(v6, (unsigned int)v7);
    }

    return runtime_concatstring2(
             nullptr,
             (string)__PAIR64__(v9, (unsigned int)v8),
             (string)(*(unsigned int *)asc_294830 | 0x100000000LL));
  }
  else
  {
    result.str = *(uint8 **)asc_294830;
    result.len = 1;
  }

  return result;
}
