// net/url.(*URL).RequestURI
string __gostk net_url__ptr_URL_RequestURI(net_url_URL *u)
{
  int v1; // r10
  int v2; // r1
  net_url_URL *v3; // r0
  int len; // r1
  uint8 *str; // r2
  string v6; // kr00_8
  __int32 v7; // r0
  uint8 *v8; // r1
  string v9; // kr08_8
  string a0; // [sp+8h] [bp-28h]
  char a1; // [sp+10h] [bp-20h]
  __int32 v12; // [sp+28h] [bp-8h]
  uint8 *v13; // [sp+2Ch] [bp-4h]
  string result; // [sp+38h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = u;
  len = u->Opaque.len;
  if ( len )
  {
    str = u->Opaque.str;
    if ( len >= 2 )
    {
      v13 = u->Opaque.str;
      v12 = u->Opaque.len;
      runtime_memequal();
      if ( a1 )
      {
        v6 = runtime_concatstring3(
               nullptr,
               u->Scheme,
               (string)(*(unsigned int *)"@" | 0x100000000LL),
               (string)__PAIR64__(v12, (unsigned int)v13));
        len = v6.len;
        str = v6.str;
        v3 = u;
      }
      else
      {
        v3 = u;
        len = v12;
        str = v13;
      }
    }
  }
  else
  {
    a0 = net_url__ptr_URL_EscapedPath(u);
    v7 = a0.len;
    v8 = a0.str;
    if ( !a0.len )
    {
      v7 = 1;
      v8 = (uint8 *)"/";
    }

    str = v8;
    len = v7;
    v3 = u;
  }

  if ( v3->ForceQuery || v3->RawQuery.len )
  {
    v9 = runtime_concatstring3(
           nullptr,
           (string)__PAIR64__(len, (unsigned int)str),
           (string)(*(unsigned int *)"l" | 0x100000000LL),
           v3->RawQuery);
    len = v9.len;
    str = v9.str;
  }

  result.str = str;
  result.len = len;
  return result;
}
