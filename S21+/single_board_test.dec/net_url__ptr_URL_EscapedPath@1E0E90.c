// net/url.(*URL).EscapedPath
string __gostk net_url__ptr_URL_EscapedPath(net_url_URL *u)
{
  int v1; // r10
  int v2; // r1
  net_url_URL *v3; // r0
  _BOOL4 valid; // r1
  net_url_URL *v5; // r1
  int str_low; // r0
  string s; // r0
  uint8 *s_4; // [sp+8h] [bp-18h]
  retval_1DE984 v9; // [sp+10h] [bp-10h]
  string result; // [sp+28h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = u;
  if ( u->RawPath.len )
  {
    valid = net_url_validEncoded(u->RawPath, 1);
    v3 = u;
  }
  else
  {
    valid = 0;
  }

  if ( valid )
  {
    v9 = net_url_unescape(v3->RawPath, 1);
    if ( v9._r1.tab )
    {
      v5 = u;
    }
    else
    {
      v5 = u;
      if ( u->Path.len == v9._r0.len )
      {
        s_4 = u->Path.str;
        runtime_memequal();
        str_low = LOBYTE(v9._r0.str);
        v5 = u;
      }
      else
      {
        str_low = 0;
      }

      if ( str_low )
      {
        return v5->RawPath;
      }
    }

    v3 = v5;
  }

  s = v3->Path;
  if ( s.len != 1 || *s.str != 42 )
  {
    return net_url_escape(s, 1);
  }

  result.str = (uint8 *)"*";
  result.len = 1;
  return result;
}
