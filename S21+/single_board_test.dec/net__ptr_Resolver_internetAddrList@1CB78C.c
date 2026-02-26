// net.(*Resolver).internetAddrList
retval_1CB78C __gostk net__ptr_Resolver_internetAddrList(
        net_Resolver_0 *r,
        context_Context_0 ctx,
        string net,
        string addr)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  net_Addr_0 (*len)(net_IPAddr); // r2
  net_Addr_0 (*str)(net_IPAddr); // r3
  int v9; // r4
  bool v10; // zf
  __int32 v11; // r4
  uint8 *v12; // r0
  net_Addr_0 (*v13)(net_IPAddr); // r1
  unsigned int v14; // r4
  int v15; // r4
  bool v16; // zf
  int v17; // r4
  bool v18; // zf
  int array; // r0
  __int32 v20; // r1
  uint8 *v21; // r4
  __int32 v22; // r5
  uint8 *v23; // r4
  unsigned int v24; // r2
  char *v25; // r3
  int v26; // r0
  bool v27; // zf
  net_IPAddr *p_net_IPAddr; // r0
  signed __int32 cap; // r2
  uint8 *v30; // r3
  uint8 *v31; // r2
  internal_abi_Type **v32; // r1
  int v33; // r0
  int v34; // r0
  bool v35; // zf
  signed __int32 v36; // r2
  uint8 *v37; // r3
  __int32 v38; // r2
  int v39; // r0
  bool v40; // zf
  signed __int32 v41; // r2
  uint8 *v42; // r3
  __int32 v43; // r2
  _1_net_Addr *p__1_net_Addr; // r0
  net_IPAddr *v45; // r1
  signed __int32 v46; // r1
  signed __int32 v47; // r3
  net_IPAddr *v48; // r4
  _BOOL4 v49; // r0
  unsigned int v50; // r2
  int v51; // r3
  unsigned int v52; // r3
  bool (**v53)(net_IPAddr); // r2
  string hostport; // [sp+4h] [bp-7Ch]
  _slice_net_IPAddr hostport_4; // [sp+8h] [bp-78h]
  string hostport_4a; // [sp+8h] [bp-78h]
  retval_1CB134 oldCap; // [sp+Ch] [bp-74h]
  void *oldCapa; // [sp+Ch] [bp-74h]
  runtime_slice originalAddr; // [sp+18h] [bp-68h]
  string originalAddra; // [sp+18h] [bp-68h]
  _slice_net_IPAddr v61; // [sp+20h] [bp-60h]
  retval_1CD684 v62; // [sp+20h] [bp-60h]
  internal_abi_Type **v63; // [sp+34h] [bp-4Ch]
  unsigned int v64; // [sp+3Ch] [bp-44h]
  __int32 host_len_0; // [sp+40h] [bp-40h]
  __int32 host_len_0a; // [sp+40h] [bp-40h]
  net_IPAddr *v67; // [sp+48h] [bp-38h]
  uint8 *host_str_0; // [sp+50h] [bp-30h]
  uint8 *host_str_0a; // [sp+50h] [bp-30h]
  net_IP src; // [sp+5Ch] [bp-24h] BYREF
  uint8 *v71; // [sp+68h] [bp-18h]
  uint8 *v72; // [sp+6Ch] [bp-14h]
  net_Addr_0 (*inetaddr[4])(net_IPAddr); // [sp+70h] [bp-10h] BYREF
  retval_1CB78C result; // [sp+A0h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  len = (net_Addr_0 (*)(net_IPAddr))net.len;
  switch ( net.len )
  {
    case 2:
      str = (net_Addr_0 (*)(net_IPAddr))net.str;
      if ( __PAIR64__(net.str[1], *net.str) == 481036337257LL )
      {
        goto LABEL_xB82C;
      }

      goto LABEL_xC0C0;

    case 3:
      str = (net_Addr_0 (*)(net_IPAddr))net.str;
      if ( (char)*net.str <= 105 )
      {
        v9 = *net.str;
        v10 = v9 == 105;
        if ( v9 == 105 )
        {
          if ( net.str[1] == 112 )
          {
            if ( net.str[2] == 52 )
            {
LABEL_xB82C:
              v11 = addr.len;
              if ( addr.len )
              {
                v12 = addr.str;
              }
              else
              {
                v11 = 0;
                v12 = nullptr;
              }

              v13 = nullptr;
              goto LABEL_xBA44;
            }

            v10 = 1;
          }
          else
          {
            v10 = 1;
          }
        }

        if ( v10 && __PAIR64__(net.str[2], net.str[1]) == 231928234096LL )
        {
          goto LABEL_xB82C;
        }

LABEL_xC0C0:
        result._r0.array = nullptr;
        result._r0.len = 0;
        result._r0.cap = 0;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = runtime_convTstring((string)__PAIR64__(net.len, (unsigned int)str));
        return result;
      }

      v14 = *net.str;
      if ( (__PAIR64__(net.str[1], v14) != 425201762420LL || net.str[2] != 112)
        && (v14 != 117 || __PAIR64__(net.str[2], net.str[1]) != 481036337252LL) )
      {
        goto LABEL_xC0C0;
      }

      break;

    case 4:
      str = (net_Addr_0 (*)(net_IPAddr))net.str;
      if ( (char)*net.str > 116 )
      {
        v17 = *net.str;
        v18 = v17 == 117;
        if ( v17 == 117 )
        {
          if ( net.str[1] == 100 )
          {
            if ( net.str[2] == 112 )
            {
              if ( net.str[3] == 52 )
              {
                break;
              }

              v18 = 1;
            }
            else
            {
              v18 = 1;
            }
          }
          else
          {
            v18 = 1;
          }
        }

        if ( !v18 || __PAIR64__(net.str[2], net.str[1]) != 481036337252LL || net.str[3] != 54 )
        {
          goto LABEL_xC0C0;
        }
      }
      else
      {
        v15 = *net.str;
        v16 = v15 == 116;
        if ( v15 == 116 )
        {
          if ( net.str[1] == 99 )
          {
            if ( net.str[2] == 112 )
            {
              if ( net.str[3] == 52 )
              {
                break;
              }

              v16 = 1;
            }
            else
            {
              v16 = 1;
            }
          }
          else
          {
            v16 = 1;
          }
        }

        if ( !v16 || __PAIR64__(net.str[2], net.str[1]) != 481036337251LL || net.str[3] != 54 )
        {
          goto LABEL_xC0C0;
        }
      }

      break;

    default:
      str = (net_Addr_0 (*)(net_IPAddr))net.str;
      goto LABEL_xC0C0;
  }

  if ( addr.len )
  {
    oldCap = net_SplitHostPort(addr);
    if ( oldCap.err.tab )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1 = oldCap.err;
      return result;
    }

    host_str_0 = oldCap.host.str;
    host_len_0 = oldCap.host.len;
    v61 = (_slice_net_IPAddr)net__ptr_Resolver_LookupPort(r, ctx, net, oldCap.port);
    if ( v61.len )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1 = *(error_0 *)&v61.len;
      return result;
    }

    len = (net_Addr_0 (*)(net_IPAddr))net.len;
    array = (int)v61.array;
    v20 = host_len_0;
    v21 = host_str_0;
    str = (net_Addr_0 (*)(net_IPAddr))net.str;
  }
  else
  {
    array = 0;
    v20 = 0;
    v21 = nullptr;
  }

  v22 = v20;
  v13 = (net_Addr_0 (*)(net_IPAddr))array;
  v12 = v21;
  v11 = v22;

LABEL_xBA44:
  inetaddr[0] = net__ptr_Resolver_internetAddrList_func1;
  inetaddr[2] = len;
  inetaddr[1] = str;
  inetaddr[3] = v13;
  if ( !v11 )
  {
    v23 = (uint8 *)v13;
    ((void (__fastcall *)(_DWORD, net_IP *))loc_8ECBC)(0, &src);
    switch ( v24 )
    {
      case 2u:
        if ( *v25 != 105 || v25[1] != 112 )
        {
          goto LABEL_xC0F4;
        }

        goto LABEL_xBB08;

      case 3u:
        if ( *v25 <= 105 )
        {
          v26 = (unsigned __int8)*v25;
          v27 = v26 == 105;
          if ( v26 == 105 )
          {
            if ( v25[1] == 112 )
            {
              if ( v25[2] == 52 )
              {
LABEL_xBB08:
                p_net_IPAddr = (net_IPAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_IPAddr);
                cap = src.cap;
                v30 = src.array;
                p_net_IPAddr->IP.len = src.len;
                p_net_IPAddr->IP.cap = cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier1();
                  *v4 = v30;
                }

                p_net_IPAddr->IP.array = v30;
                v31 = v71;
                p_net_IPAddr->Zone.len = (__int32)v72;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier1();
                  *v4 = v31;
                }

                p_net_IPAddr->Zone.str = v31;
                v32 = go_itab__ptr_net_IPAddr_comma_net_Addr;

LABEL_xBD98:
                v63 = v32;
                v67 = p_net_IPAddr;
                p__1_net_Addr = (_1_net_Addr *)runtime_newobject((internal_abi_Type *)&RTYPE__1_net_Addr);
                (*p__1_net_Addr)[0].tab = v63;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier1();
                  v45 = v67;
                  *v4 = v67;
                }
                else
                {
                  v45 = v67;
                }

                (*p__1_net_Addr)[0].data = v45;
                result._r0.array = (net_Addr_0 *)p__1_net_Addr;
                result._r0.len = 1;
                result._r0.cap = 1;
                result._r1.tab = nullptr;
                result._r1.data = nullptr;
                return result;
              }

              v27 = 1;
            }
            else
            {
              v27 = 1;
            }
          }

          if ( v27 && v25[1] == 112 && v25[2] == 54 )
          {
            goto LABEL_xBB08;
          }

LABEL_xC0F4:
          hostport_4a.str = (uint8 *)"unexpected network: ";
          hostport_4a.len = 20;
          originalAddra = runtime_concatstring2(nullptr, hostport_4a, (string)__PAIR64__(v24, (unsigned int)v25));
          oldCapa = runtime_convTstring(originalAddra);
          hostport.str = (uint8 *)&RTYPE_string;
          hostport.len = (__int32)oldCapa;
          runtime_gopanic((interface__0)hostport);
        }

        v33 = (unsigned __int8)*v25;
        if ( v33 != 116 || v25[1] != 99 || v25[2] != 112 )
        {
          if ( v33 != 117 || v25[1] != 100 || v25[2] != 112 )
          {
            goto LABEL_xC0F4;
          }

          goto LABEL_xBD24;
        }

        break;

      case 4u:
        if ( *v25 > 116 )
        {
          v39 = (unsigned __int8)*v25;
          v40 = v39 == 117;
          if ( v39 == 117 )
          {
            if ( v25[1] == 100 )
            {
              if ( v25[2] == 112 )
              {
                if ( v25[3] == 52 )
                {
                  goto LABEL_xBD24;
                }

                v40 = 1;
              }
              else
              {
                v40 = 1;
              }
            }
            else
            {
              v40 = 1;
            }
          }

          if ( !v40 || v25[1] != 100 || v25[2] != 112 || v25[3] != 54 )
          {
            goto LABEL_xC0F4;
          }

LABEL_xBD24:
          p_net_IPAddr = (net_IPAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_UDPAddr);
          v41 = src.cap;
          v42 = src.array;
          p_net_IPAddr->IP.len = src.len;
          p_net_IPAddr->IP.cap = v41;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            *v4 = v42;
          }

          p_net_IPAddr->IP.array = v42;
          p_net_IPAddr->Zone.str = v23;
          v43 = (__int32)v71;
          p_net_IPAddr[1].IP.array = v72;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            *v4 = v43;
          }

          p_net_IPAddr->Zone.len = v43;
          v32 = go_itab__ptr_net_UDPAddr_comma_net_Addr;
          goto LABEL_xBD98;
        }

        v34 = (unsigned __int8)*v25;
        v35 = v34 == 116;
        if ( v34 == 116 )
        {
          if ( v25[1] == 99 )
          {
            if ( v25[2] == 112 )
            {
              if ( v25[3] == 52 )
              {
                break;
              }

              v35 = 1;
            }
            else
            {
              v35 = 1;
            }
          }
          else
          {
            v35 = 1;
          }
        }

        if ( !v35 || v25[1] != 99 || v25[2] != 112 || v25[3] != 54 )
        {
          goto LABEL_xC0F4;
        }

        break;

      default:
        goto LABEL_xC0F4;
    }

    p_net_IPAddr = (net_IPAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_TCPAddr);
    v36 = src.cap;
    v37 = src.array;
    p_net_IPAddr->IP.len = src.len;
    p_net_IPAddr->IP.cap = v36;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v4 = v37;
    }

    p_net_IPAddr->IP.array = v37;
    p_net_IPAddr->Zone.str = v23;
    v38 = (__int32)v71;
    p_net_IPAddr[1].IP.array = v72;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v4 = v38;
    }

    p_net_IPAddr->Zone.len = v38;
    v32 = go_itab__ptr_net_TCPAddr_comma_net_Addr;
    goto LABEL_xBD98;
  }

  host_len_0a = v11;
  host_str_0a = v12;
  v62 = net__ptr_Resolver_lookupIPAddr(
          r,
          ctx,
          (string)__PAIR64__((unsigned int)len, (unsigned int)str),
          (string)__PAIR64__(v11, (unsigned int)v12));
  v46 = v62._r0.cap;
  if ( v62._r1.tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = v62._r1;
  }
  else
  {
    v47 = v62._r0.len;
    v48 = v62._r0.array;
    if ( v62._r0.len == 1 )
    {
      v49 = net_IP_Equal(v62._r0.array->IP, net_IPv6unspecified);
      v46 = v62._r0.cap;
      v47 = 1;
      v48 = v62._r0.array;
    }
    else
    {
      v49 = 0;
    }

    if ( v49 )
    {
      ((void (__fastcall *)(_DWORD, net_IP *, signed __int32))loc_8ECBC)(0, &src, v46);
      v52 = v51 + 1;
      src = net_IPv4zero;
      if ( v50 < v52 )
      {
        originalAddr = runtime_growslice(v48, v52, v50, 1, (internal_abi_Type *)&RTYPE_net_IPAddr);
        v48 = (net_IPAddr *)originalAddr.array;
        v52 = originalAddr.len;
        v50 = originalAddr.cap;
      }

      v64 = v50;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove((internal_abi_Type *)&RTYPE_net_IPAddr, &v48[v52 - 1], &src);
      }

      ((void (*)(void))loc_8F0AC)();
      v46 = v64;
    }

    if ( net.str[net.len - 1] == 52 )
    {
      v53 = (bool (**)(net_IPAddr))&filter;
    }
    else
    {
      v53 = nullptr;
    }

    if ( net.str[net.len - 1] == 54 )
    {
      v53 = (bool (**)(net_IPAddr))&off_323484;
    }

    hostport_4.array = v48;
    *(_QWORD *)&hostport_4.len = __PAIR64__(v46, v47);
    return net_filterAddrList(v53, hostport_4, inetaddr, (string)__PAIR64__(host_len_0a, (unsigned int)host_str_0a));
  }

  return result;
}
