// net.lookupPortMap
retval_1CCF84 __gostk net_lookupPortMap(string network, string service)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r2
  int v6; // r2
  bool v7; // zf
  int v8; // r2
  bool v9; // zf
  uint8 *str; // r1
  net_DNSError *v11; // r2
  retval_1CD318 v12; // [sp+1Ch] [bp-10h]
  string v13; // [sp+20h] [bp-Ch]
  net_DNSError *p_net_DNSError; // [sp+28h] [bp-4h]
  retval_1CCF84 result; // [sp+40h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( network.len != 2 )
  {
    if ( network.len == 3 )
    {
      v5 = *network.str;
      if ( v5 != 116 || __PAIR64__(network.str[2], network.str[1]) != 481036337251LL )
      {
        if ( v5 != 117 || __PAIR64__(network.str[2], network.str[1]) != 481036337252LL )
        {
          goto LABEL_xD23C;
        }

        return net_lookupPortMapWithNetwork(
                 (string)(*(unsigned int *)" \x8A0" | 0x300000000LL),
                 (string)(*(unsigned int *)" \x8A0" | 0x300000000LL),
                 service);
      }
    }
    else
    {
      if ( network.len != 4 )
      {
        goto LABEL_xD23C;
      }

      if ( (char)*network.str > 116 )
      {
        v8 = *network.str;
        v9 = v8 == 117;
        if ( v8 == 117 )
        {
          if ( network.str[1] == 100 )
          {
            if ( network.str[2] == 112 )
            {
              if ( network.str[3] == 52 )
              {
                return net_lookupPortMapWithNetwork(
                         (string)(*(unsigned int *)" \x8A0" | 0x300000000LL),
                         (string)(*(unsigned int *)" \x8A0" | 0x300000000LL),
                         service);
              }

              v9 = 1;
            }
            else
            {
              v9 = 1;
            }
          }
          else
          {
            v9 = 1;
          }
        }

        if ( !v9 || __PAIR64__(network.str[2], network.str[1]) != 481036337252LL || network.str[3] != 54 )
        {
          goto LABEL_xD23C;
        }

        return net_lookupPortMapWithNetwork(
                 (string)(*(unsigned int *)" \x8A0" | 0x300000000LL),
                 (string)(*(unsigned int *)" \x8A0" | 0x300000000LL),
                 service);
      }

      v6 = *network.str;
      v7 = v6 == 116;
      if ( v6 == 116 )
      {
        if ( network.str[1] == 99 )
        {
          if ( network.str[2] == 112 )
          {
            if ( network.str[3] == 52 )
            {
              return net_lookupPortMapWithNetwork(
                       (string)(*(unsigned int *)"\xA8\x890" | 0x300000000LL),
                       (string)(*(unsigned int *)"\xA8\x890" | 0x300000000LL),
                       service);
            }

            v7 = 1;
          }
          else
          {
            v7 = 1;
          }
        }
        else
        {
          v7 = 1;
        }
      }

      if ( !v7 || __PAIR64__(network.str[2], network.str[1]) != 481036337251LL || network.str[3] != 54 )
      {
        goto LABEL_xD23C;
      }
    }

    return net_lookupPortMapWithNetwork(
             (string)(*(unsigned int *)"\xA8\x890" | 0x300000000LL),
             (string)(*(unsigned int *)"\xA8\x890" | 0x300000000LL),
             service);
  }

  if ( __PAIR64__(network.str[1], *network.str) == 481036337257LL )
  {
    v12 = net_lookupPortMapWithNetwork(
            (string)(*(unsigned int *)"\xA8\x890" | 0x300000000LL),
            (string)(*(unsigned int *)"3\x89" | 0x200000000LL),
            service);
    if ( v12.error.tab )
    {
      return net_lookupPortMapWithNetwork(
               (string)(*(unsigned int *)" \x8A0" | 0x300000000LL),
               (string)(*(unsigned int *)"3\x89" | 0x200000000LL),
               service);
    }

    result.port = v12.port;
    result.error.tab = nullptr;
    result.error.data = nullptr;
    return result;
  }

LABEL_xD23C:
  p_net_DNSError = (net_DNSError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_DNSError);
  p_net_DNSError->Err.len = 15;
  p_net_DNSError->Err.str = (uint8 *)"unknown network";
  v13 = runtime_concatstring3(nullptr, network, (string)(*(unsigned int *)asc_1CD30C | 0x100000000LL), service);
  str = v13.str;
  v11 = p_net_DNSError;
  p_net_DNSError->Name.len = v13.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = str;
    v2[1] = v11->Name.str;
  }

  v11->Name.str = str;
  result.port = 0;
  result.error.tab = (internal_abi_ITab *)"`]-";
  result.error.data = v11;
  return result;
}
