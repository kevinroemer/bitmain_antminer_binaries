// net/textproto.MIMEHeader.Get
string __gostk net_textproto_MIMEHeader_Get(net_textproto_MIMEHeader_0 h, string key)
{
  int v2; // r10
  int v3; // r1
  string v4; // [sp+Ch] [bp-Ch]
  string **v5; // [sp+14h] [bp-4h]
  string result; // [sp+28h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( h )
  {
    v4 = net_textproto_CanonicalMIMEHeaderKey(key);
    v5 = (string **)runtime_mapaccess1_faststr(
                      (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
                      (runtime_hmap *)h,
                      v4);
    if ( v5[1] )
    {
      return **v5;
    }
    else
    {
      result.str = nullptr;
      result.len = 0;
    }
  }
  else
  {
    result.str = nullptr;
    result.len = 0;
  }

  return result;
}
