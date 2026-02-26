// net.favoriteAddrFamily
retval_1DA9A4 __gostk net_favoriteAddrFamily(string network, net_sockaddr_0 laddr, net_sockaddr_0 raddr, string mode)
{
  int v4; // r10
  int v5; // r1
  int v6; // r0
  internal_abi_ITab *tab; // r0
  int v8; // r1
  _BOOL4 v9; // r0
  _BOOL4 v10; // r0
  func f; // [sp+8h] [bp-Ch]
  void (*v12)(void); // [sp+Ch] [bp-8h] BYREF
  net_ipStackCapabilities *v13; // [sp+10h] [bp-4h]
  retval_1DA9A4 result; // [sp+38h] [bp+24h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( network.len < (unsigned int)(network.len - 1) )
  {
    runtime_panicIndex();
  }

  v6 = network.str[network.len - 1];
  if ( v6 == 52 )
  {
    result.family = 2;
    result.ipv6only = 0;
  }

  else if ( v6 == 54 )
  {
    result.family = 10;
    result.ipv6only = 1;
  }
  else
  {
    if ( mode.len == 6 )
    {
      if ( *mode.str == 108 )
      {
        if ( mode.str[1] == 105 )
        {
          if ( mode.str[2] == 115 )
          {
            if ( mode.str[3] == 116 )
            {
              if ( mode.str[4] == 101 )
              {
                if ( mode.str[5] == 110 )
                {
                  tab = laddr.tab;
                  if ( laddr.tab )
                  {
                    ((void (*)(void))laddr.tab[1].Hash)();
                    v8 = (unsigned __int8)f;
                    tab = laddr.tab;
                  }
                  else
                  {
                    v8 = 1;
                  }
                }
                else
                {
                  tab = laddr.tab;
                  v8 = 0;
                }
              }
              else
              {
                tab = laddr.tab;
                v8 = 0;
              }
            }
            else
            {
              tab = laddr.tab;
              v8 = 0;
            }
          }
          else
          {
            tab = laddr.tab;
            v8 = 0;
          }
        }
        else
        {
          tab = laddr.tab;
          v8 = 0;
        }
      }
      else
      {
        tab = laddr.tab;
        v8 = 0;
      }
    }
    else
    {
      tab = laddr.tab;
      v8 = 0;
    }

    if ( v8 )
    {
      v12 = (void (*)(void))net__ptr_ipStackCapabilities_probe_fm;
      v13 = &net_ipStackCaps;
      sync__ptr_Once_Do(&net_ipStackCaps.Once, &v12);
      if ( net_ipStackCaps.ipv4MappedIPv6Enabled
        || (v12 = (void (*)(void))net__ptr_ipStackCapabilities_probe_fm,
            v13 = &net_ipStackCaps,
            sync__ptr_Once_Do(&net_ipStackCaps.Once, &v12),
            !net_ipStackCaps.ipv4Enabled) )
      {
        result.family = 10;
        result.ipv6only = 0;
      }
      else
      {
        if ( laddr.tab )
        {
          result.family = ((int (__gostk *)(void *))laddr.tab[1].Type)(laddr.data);
        }
        else
        {
          result.family = 2;
        }

        result.ipv6only = 0;
      }
    }
    else
    {
      if ( tab )
      {
        ((void (*)(void))tab[1].Type)();
        v9 = f == (func)2;
      }
      else
      {
        v9 = 1;
      }

      if ( v9 && (raddr.tab ? (((void (*)(void))raddr.tab[1].Type)(), v10 = f == (func)2) : (v10 = 1), v10) )
      {
        result.family = 2;
        result.ipv6only = 0;
      }
      else
      {
        result.family = 10;
        result.ipv6only = 0;
      }
    }
  }

  return result;
}
