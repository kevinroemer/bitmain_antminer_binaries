// net.(*Resolver).LookupPort
retval_1CE3D4 __gostk net__ptr_Resolver_LookupPort(
        net_Resolver_0 *r,
        context_Context_0 ctx,
        string network,
        string service)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  unsigned int port; // r1
  __int32 len; // r0
  uint8 *v9; // r1
  int v10; // r2
  int v11; // r2
  bool v12; // zf
  int v13; // r2
  bool v14; // zf
  net_AddrError *p_net_AddrError; // r0
  uint8 *v16; // r1
  net_AddrError *v17; // r0
  uint8 *str; // r1
  retval_1D2AA8 v19; // [sp+Ch] [bp-20h]
  retval_1CEF84 v20; // [sp+20h] [bp-Ch]
  retval_1CE3D4 result; // [sp+4Ch] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  v19 = net_parsePort(service);
  port = v19.port;
  if ( !v19.needsLookup )
  {
LABEL_x660:
    if ( port <= 65535 )
    {
      result.port = port;
      result.err.tab = nullptr;
      result.err.data = nullptr;
    }
    else
    {
      v17 = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
      v17->Err.len = 12;
      v17->Err.str = (uint8 *)"invalid port";
      v17->Addr.len = service.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        str = service.str;
        *v4 = service.str;
      }
      else
      {
        str = service.str;
      }

      v17->Addr.str = str;
      result.port = 0;
      result.err.tab = (internal_abi_ITab *)"`]-";
      result.err.data = v17;
    }

    return result;
  }

  len = network.len;
  if ( network.len > 2 )
  {
    if ( network.len == 3 )
    {
      v9 = network.str;
      v10 = *network.str;
      if ( v10 == 116 && __PAIR64__(network.str[2], network.str[1]) == 481036337251LL
        || v10 == 117 && __PAIR64__(network.str[2], network.str[1]) == 481036337252LL )
      {
        goto LABEL_x598;
      }
    }

    else if ( network.len == 4 )
    {
      v9 = network.str;
      if ( (char)*network.str > 116 )
      {
        v13 = *network.str;
        v14 = v13 == 117;
        if ( v13 == 117 )
        {
          if ( network.str[1] == 100 )
          {
            if ( network.str[2] == 112 )
            {
              if ( network.str[3] == 52 )
              {
                goto LABEL_x598;
              }

              v14 = 1;
            }
            else
            {
              v14 = 1;
            }
          }
          else
          {
            v14 = 1;
          }
        }

        if ( v14 && __PAIR64__(network.str[2], network.str[1]) == 481036337252LL && network.str[3] == 54 )
        {
          goto LABEL_x598;
        }
      }
      else
      {
        v11 = *network.str;
        v12 = v11 == 116;
        if ( v11 == 116 )
        {
          if ( network.str[1] == 99 )
          {
            if ( network.str[2] == 112 )
            {
              if ( network.str[3] == 52 )
              {
                goto LABEL_x598;
              }

              v12 = 1;
            }
            else
            {
              v12 = 1;
            }
          }
          else
          {
            v12 = 1;
          }
        }

        if ( v12 && __PAIR64__(network.str[2], network.str[1]) == 481036337251LL && network.str[3] == 54 )
        {
          goto LABEL_x598;
        }
      }
    }
  }
  else
  {
    if ( !network.len )
    {
      len = 2;
      v9 = (uint8 *)"ip";

LABEL_x598:
      v20 = net__ptr_Resolver_lookupPort(r, ctx, (string)__PAIR64__(len, (unsigned int)v9), service);
      if ( v20._r1.tab )
      {
        result.port = 0;
        result.err = v20._r1;
        return result;
      }

      port = v20._r0;
      goto LABEL_x660;
    }

    if ( network.len == 2 )
    {
      v9 = network.str;
      if ( __PAIR64__(network.str[1], *network.str) == 481036337257LL )
      {
        goto LABEL_x598;
      }
    }
  }

  p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
  p_net_AddrError->Err.len = 15;
  p_net_AddrError->Err.str = (uint8 *)"unknown network";
  p_net_AddrError->Addr.len = network.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v16 = network.str;
    *v4 = network.str;
  }
  else
  {
    v16 = network.str;
  }

  p_net_AddrError->Addr.str = v16;
  result.port = 0;
  result.err.tab = (internal_abi_ITab *)"`]-";
  result.err.data = p_net_AddrError;
  return result;
}
