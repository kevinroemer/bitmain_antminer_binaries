// type:.eq.net.UnixAddr
bool __gostk type__eq_net_UnixAddr(net_UnixAddr *p, net_UnixAddr *q)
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
  if ( p->Name.len != q->Name.len )
  {
    return 0;
  }

  if ( p->Net.len != q->Net.len )
  {
    return 0;
  }

  str = p->Name.str;
  v7 = q->Name.str;
  len = p->Name.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  v6 = p->Net.str;
  v8 = q->Net.str;
  v10 = p->Net.len;
  runtime_memequal();
  return v11;
}
