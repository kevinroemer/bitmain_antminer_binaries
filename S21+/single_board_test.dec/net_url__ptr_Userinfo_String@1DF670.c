// net/url.(*Userinfo).String
string __gostk net_url__ptr_Userinfo_String(net_url_Userinfo *u)
{
  int v1; // r10
  int v2; // r1
  string v3; // r2
  string a1; // [sp+10h] [bp-20h]
  string a1a; // [sp+10h] [bp-20h]
  __int32 len; // [sp+28h] [bp-8h]
  uint8 *str; // [sp+2Ch] [bp-4h]
  string result; // [sp+38h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( u )
  {
    a1 = net_url_escape(u->username, 5);
    v3 = a1;
    if ( u->passwordSet )
    {
      str = a1.str;
      len = a1.len;
      a1a = net_url_escape(u->password, 5);
      return runtime_concatstring3(
               nullptr,
               (string)__PAIR64__(len, (unsigned int)str),
               (string)(*(unsigned int *)"@" | 0x100000000LL),
               a1a);
    }

    return v3;
  }
  else
  {
    result.str = nullptr;
    result.len = 0;
  }

  return result;
}
