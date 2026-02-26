// net.(*IP).String
string __gostk net__ptr_IP_String(net_IP *ip)
{
  int v1; // r10
  int v2; // r1
  net_IP **v3; // r1
  signed __int32 len; // r2
  signed __int32 cap; // r0
  net_IP v6; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_IP ***)(v1 + 16);
  if ( v3 )
  {
    if ( &ip == (net_IP **)*v3 )
    {
      *v3 = &v6;
    }
  }

  if ( !ip )
  {
    runtime_panicwrap();
  }

  len = ip->len;
  cap = ip->cap;
  v6.array = ip->array;
  v6.len = len;
  v6.cap = cap;
  return net_IP_String(v6);
}
