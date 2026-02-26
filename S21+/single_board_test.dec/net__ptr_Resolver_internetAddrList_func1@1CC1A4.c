// net.(*Resolver).internetAddrList.func1
net_Addr_0 __gostk net__ptr_Resolver_internetAddrList_func1(net_IPAddr ip)
{
  _DWORD *v1; // r7
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r0
  char *v6; // r1
  int v7; // r2
  bool v8; // zf
  net_IPAddr *p_net_IPAddr; // r0
  uint8 *v10; // r3
  uint8 *v11; // r2
  int v12; // r3
  int v13; // r3
  bool v14; // zf
  net_TCPAddr *p_net_TCPAddr; // r0
  uint8 *v16; // r3
  uint8 *v17; // r2
  int v18; // r3
  bool v19; // zf
  net_UDPAddr *p_net_UDPAddr; // r0
  uint8 *array; // r3
  uint8 *str; // r2
  interface__0 typ; // [sp+4h] [bp-20h]
  string a0; // [sp+8h] [bp-1Ch]
  void *a0_4; // [sp+Ch] [bp-18h]
  string val; // [sp+18h] [bp-Ch]
  signed __int32 portnum; // [sp+20h] [bp-4h]
  net_Addr_0 result; // [sp+3Ch] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = v1[2];
  v6 = (char *)v1[1];
  if ( v5 == 2 )
  {
    if ( *v6 != 105 || v6[1] != 112 )
    {
      goto LABEL_x4F4;
    }

    goto LABEL_x248;
  }

  portnum = v1[3];
  if ( v5 != 3 )
  {
    if ( v5 != 4 )
    {
      goto LABEL_x4F4;
    }

    if ( *v6 > 116 )
    {
      v18 = (unsigned __int8)*v6;
      v19 = v18 == 117;
      if ( v18 == 117 )
      {
        if ( v6[1] == 100 )
        {
          if ( v6[2] == 112 )
          {
            if ( v6[3] == 52 )
            {
LABEL_x474:
              p_net_UDPAddr = (net_UDPAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_UDPAddr);
              array = ip.IP.array;
              p_net_UDPAddr->IP.len = ip.IP.len;
              p_net_UDPAddr->IP.cap = ip.IP.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier1();
                *v2 = array;
              }

              p_net_UDPAddr->IP.array = array;
              p_net_UDPAddr->Port = portnum;
              str = ip.Zone.str;
              p_net_UDPAddr->Zone.len = ip.Zone.len;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier1();
                *v2 = str;
              }

              p_net_UDPAddr->Zone.str = str;
              result.tab = (internal_abi_ITab *)go_itab__ptr_net_UDPAddr_comma_net_Addr;
              result.data = p_net_UDPAddr;
              return result;
            }

            v19 = 1;
          }
          else
          {
            v19 = 1;
          }
        }
        else
        {
          v19 = 1;
        }
      }

      if ( !v19 || v6[1] != 100 || v6[2] != 112 || v6[3] != 54 )
      {
        goto LABEL_x4F4;
      }

      goto LABEL_x474;
    }

    v13 = (unsigned __int8)*v6;
    v14 = v13 == 116;
    if ( v13 == 116 )
    {
      if ( v6[1] == 99 )
      {
        if ( v6[2] == 112 )
        {
          if ( v6[3] == 52 )
          {
            goto LABEL_x388;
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

    if ( !v14 || v6[1] != 99 || v6[2] != 112 || v6[3] != 54 )
    {
      goto LABEL_x4F4;
    }

    goto LABEL_x388;
  }

  if ( *v6 <= 105 )
  {
    v7 = (unsigned __int8)*v6;
    v8 = v7 == 105;
    if ( v7 == 105 )
    {
      if ( v6[1] == 112 )
      {
        if ( v6[2] == 52 )
        {
LABEL_x248:
          p_net_IPAddr = (net_IPAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_IPAddr);
          v10 = ip.IP.array;
          p_net_IPAddr->IP.len = ip.IP.len;
          p_net_IPAddr->IP.cap = ip.IP.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            *v2 = v10;
          }

          p_net_IPAddr->IP.array = v10;
          v11 = ip.Zone.str;
          p_net_IPAddr->Zone.len = ip.Zone.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            *v2 = v11;
          }

          p_net_IPAddr->Zone.str = v11;
          result.tab = (internal_abi_ITab *)go_itab__ptr_net_IPAddr_comma_net_Addr;
          result.data = p_net_IPAddr;
          return result;
        }

        v8 = 1;
      }
      else
      {
        v8 = 1;
      }
    }

    if ( v8 && v6[1] == 112 && v6[2] == 54 )
    {
      goto LABEL_x248;
    }

LABEL_x4F4:
    a0.str = (uint8 *)"unexpected network: ";
    a0.len = 20;
    val = runtime_concatstring2(nullptr, a0, (string)__PAIR64__(v5, (unsigned int)v6));
    a0_4 = runtime_convTstring(val);
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = a0_4;
    runtime_gopanic(typ);
  }

  v12 = (unsigned __int8)*v6;
  if ( v12 != 116 || v6[1] != 99 || v6[2] != 112 )
  {
    if ( v12 != 117 || v6[1] != 100 || v6[2] != 112 )
    {
      goto LABEL_x4F4;
    }

    goto LABEL_x474;
  }

LABEL_x388:
  p_net_TCPAddr = (net_TCPAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_TCPAddr);
  v16 = ip.IP.array;
  p_net_TCPAddr->IP.len = ip.IP.len;
  p_net_TCPAddr->IP.cap = ip.IP.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v2 = v16;
  }

  p_net_TCPAddr->IP.array = v16;
  p_net_TCPAddr->Port = portnum;
  v17 = ip.Zone.str;
  p_net_TCPAddr->Zone.len = ip.Zone.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v2 = v17;
  }

  p_net_TCPAddr->Zone.str = v17;
  result.tab = (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_Addr;
  result.data = p_net_TCPAddr;
  return result;
}
