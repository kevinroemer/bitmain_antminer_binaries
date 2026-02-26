// net/url.(*URL).EscapedFragment
string __gostk net_url__ptr_URL_EscapedFragment(net_url_URL *u)
{
  int v1; // r10
  int v2; // r1
  net_url_URL *v3; // r0
  _BOOL4 valid; // r1
  net_url_URL *v5; // r1
  int str_low; // r0
  uint8 *s_4; // [sp+8h] [bp-18h]
  retval_1DE984 v8; // [sp+10h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = u;
  if ( u->RawFragment.len )
  {
    valid = net_url_validEncoded(u->RawFragment, 7);
    v3 = u;
  }
  else
  {
    valid = 0;
  }

  if ( !valid )
  {
    return net_url_escape(v3->Fragment, 7);
  }

  v8 = net_url_unescape(v3->RawFragment, 7);
  if ( v8._r1.tab )
  {
    v5 = u;

LABEL_x2F4:
    v3 = v5;
    return net_url_escape(v3->Fragment, 7);
  }

  v5 = u;
  if ( u->Fragment.len == v8._r0.len )
  {
    s_4 = u->Fragment.str;
    runtime_memequal();
    str_low = LOBYTE(v8._r0.str);
    v5 = u;
  }
  else
  {
    str_low = 0;
  }

  if ( !str_low )
  {
    goto LABEL_x2F4;
  }

  return v5->RawFragment;
}
