// net.IP.Equal
bool __gostk net_IP_Equal(net_IP ip, net_IP x)
{
  int v2; // r10
  int v3; // r1
  _BOOL4 v4; // r0
  _BOOL4 v6; // r0
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( ip.len == x.len )
  {
    runtime_memequal();
    return v8;
  }

  else if ( ip.len == 4 && x.len == 16 )
  {
    if ( net_v4InV6Prefix.len == 12 )
    {
      runtime_memequal();
      v4 = v8;
    }
    else
    {
      v4 = 0;
    }

    if ( !v4 )
    {
      return 0;
    }

    runtime_memequal();
    return v8;
  }

  else if ( ip.len == 16 && x.len == 4 )
  {
    if ( net_v4InV6Prefix.len == 12 )
    {
      runtime_memequal();
      v6 = v8;
    }
    else
    {
      v6 = 0;
    }

    if ( !v6 )
    {
      return 0;
    }

    runtime_memequal();
    return v8;
  }
  else
  {
    return 0;
  }
}
