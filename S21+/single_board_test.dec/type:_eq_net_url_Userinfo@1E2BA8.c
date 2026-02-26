// type:.eq.net/url.Userinfo
bool __gostk type__eq_net_url_Userinfo(net_url_Userinfo *p, net_url_Userinfo *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *v6; // [sp+4h] [bp-10h]
  uint8 *v7; // [sp+8h] [bp-Ch]
  uint8 *v8; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v10; // [sp+Ch] [bp-8h]
  bool v11; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->username.len != q->username.len )
  {
    return 0;
  }

  if ( p->password.len != q->password.len )
  {
    return 0;
  }

  if ( !(p->passwordSet ^ q->passwordSet ^ 1) )
  {
    return 0;
  }

  str = p->username.str;
  v7 = q->username.str;
  len = p->username.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  v6 = p->password.str;
  v8 = q->password.str;
  v10 = p->password.len;
  runtime_memequal();
  return v11;
}
