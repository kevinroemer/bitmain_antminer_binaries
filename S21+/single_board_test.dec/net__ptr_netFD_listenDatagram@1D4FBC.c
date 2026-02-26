// net.(*netFD).listenDatagram
error_0 __gostk net__ptr_netFD_listenDatagram(
        net_netFD_0 *fd,
        context_Context_0 ctx,
        net_sockaddr_0 laddr,
        funccontext_Context_comma_string_comma_string_comma_syscall_RawConn_error ctrlCtxFn)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r2
  net_netFD_0 *v8; // r0
  internal_abi_ITab *tab; // r1
  void *data; // r4
  int family; // r3
  signed __int32 cap; // r2
  uint8 *array; // r3
  signed __int32 v14; // r2
  uint8 *v15; // r3
  void *v16; // r1
  unsigned int v17; // r2
  net_rawConn *p_net_rawConn; // r1
  net_netFD *v19; // r2
  __int32 len; // r3
  uint8 *str; // r4
  uint8 *v22; // r0
  unsigned int v23; // r3
  uint8 *v24; // r4
  int v25; // r0
  string v26; // kr00_8
  string v27; // kr08_8
  os_SyscallError *p_os_SyscallError; // r0
  void *v29; // r1
  int v30; // r1
  int v31; // r1
  int (__gostk **v32)(internal_abi_ITab *, void *); // r1
  int sotype; // r1
  void *v34; // r1
  net_netFD_0 *v35; // r2
  __int32 v36; // r1
  net_IP ip; // [sp+4h] [bp-50h]
  uint8 *ipa; // [sp+4h] [bp-50h]
  uint8 *ipb; // [sp+4h] [bp-50h]
  interface__0 ipc; // [sp+4h] [bp-50h]
  error_0 ip_4; // [sp+8h] [bp-4Ch]
  uint8 **ip_4a; // [sp+8h] [bp-4Ch]
  syscall_Sockaddr_0 ip_4b; // [sp+8h] [bp-4Ch]
  net_Addr_0 ip_8; // [sp+Ch] [bp-48h]
  interface__0 ip_8a; // [sp+Ch] [bp-48h]
  unsigned int a1; // [sp+10h] [bp-44h]
  string a1a; // [sp+10h] [bp-44h]
  error_0 a1_4; // [sp+14h] [bp-40h]
  error_0 a1_4a; // [sp+14h] [bp-40h]
  unsigned int v51; // [sp+2Ch] [bp-28h]
  void *v52; // [sp+30h] [bp-24h]
  internal_abi_ITab *laddr_tab_0; // [sp+38h] [bp-1Ch]
  uint8 *v54; // [sp+3Ch] [bp-18h]
  net_rawConn *c; // [sp+40h] [bp-14h]
  unsigned int v56; // [sp+44h] [bp-10h]
  void *laddr_data_1; // [sp+4Ch] [bp-8h]
  uint8 **laddr_data_0; // [sp+50h] [bp-4h]
  error_0 result; // [sp+70h] [bp+1Ch]
  error_0 v60; // 0:^24.8

  v6 = *(_DWORD *)(v5 + 8);
  if ( laddr.tab )
  {
    if ( laddr.tab->Hash == 328801505 && (RTYPE **)laddr.tab == go_itab__ptr_net_UDPAddr_comma_net_sockaddr )
    {
      if ( *(_DWORD *)laddr.data )
      {
        ip.array = *(uint8 **)laddr.data;
        *(_QWORD *)&ip.len = *(_QWORD *)((char *)laddr.data + 4);
        LOBYTE(a1) = net_IP_IsMulticast(ip);
        v7 = (unsigned __int8)a1;
      }
      else
      {
        v7 = 0;
      }

      if ( v7 )
      {
        ip_4 = net_setDefaultMulticastSockopts(fd->pfd.Sysfd);
        if ( ip_4.tab )
        {
          return ip_4;
        }

        ip_4a = (uint8 **)runtime_newobject((internal_abi_Type *)&RTYPE_net_UDPAddr);
        laddr_data_0 = ip_4a;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove((internal_abi_Type *)&RTYPE_net_UDPAddr, ip_4a, laddr.data);
        }

        ((void (*)(void))loc_8F0A4)();
        v8 = fd;
        family = fd->family;
        if ( family == 2 )
        {
          cap = net_IPv4zero.cap;
          array = net_IPv4zero.array;
          data = laddr_data_0;
          laddr_data_0[1] = (uint8 *)net_IPv4zero.len;
          laddr_data_0[2] = (uint8 *)cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v4 = array;
            v4[1] = *laddr_data_0;
          }

          *laddr_data_0 = array;
        }

        else if ( family == 10 )
        {
          v14 = net_IPv6unspecified.cap;
          v15 = net_IPv6unspecified.array;
          data = laddr_data_0;
          laddr_data_0[1] = (uint8 *)net_IPv6unspecified.len;
          laddr_data_0[2] = (uint8 *)v14;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v4 = v15;
            v4[1] = *laddr_data_0;
          }

          *laddr_data_0 = v15;
        }
        else
        {
          data = laddr_data_0;
        }

        tab = (internal_abi_ITab *)go_itab__ptr_net_UDPAddr_comma_net_sockaddr;
      }
      else
      {
        v8 = fd;
        tab = laddr.tab;
        data = laddr.data;
      }
    }
    else
    {
      v8 = fd;
      tab = laddr.tab;
      data = laddr.data;
    }
  }
  else
  {
    v8 = fd;
    tab = nullptr;
    data = laddr.data;
  }

  laddr_data_1 = data;
  laddr_tab_0 = tab;
  ip_4.tab = (internal_abi_ITab *)v8->family;
  ((void (*)(void))tab[1].Fun[0])();
  v16 = ip_4.data;
  v17 = a1;
  if ( a1_4.tab )
  {
    return a1_4;
  }

  if ( ctrlCtxFn )
  {
    v56 = a1;
    v52 = ip_4.data;
    p_net_rawConn = (net_rawConn *)runtime_newobject((internal_abi_Type *)&RTYPE_net_rawConn);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v19 = (net_netFD *)fd;
      *v4 = fd;
    }
    else
    {
      v19 = (net_netFD *)fd;
    }

    c = p_net_rawConn;
    p_net_rawConn->fd = v19;
    len = v19->net.len;
    str = v19->net.str;
    switch ( len )
    {
      case 4:
        if ( *str != 117 || str[1] != 110 || str[2] != 105 || str[3] != 120 )
        {
          break;
        }

LABEL_x52D8:
        v22 = v19->net.str;
        v23 = v19->net.len;

LABEL_x5388:
        v51 = v23;
        v54 = v22;
        ip_4.tab = (internal_abi_ITab *)((int (__gostk *)(void *))laddr_tab_0[1].Inter)(laddr_data_1);
        v60.tab = (internal_abi_ITab *)((int (__gostk *)(internal_abi_ITab *, void *, uint8 *, unsigned int, internal_abi_ITab *, void *, RTYPE **, net_rawConn *))*ctrlCtxFn)(
                                         ctx.tab,
                                         ctx.data,
                                         v54,
                                         v51,
                                         ip_4.tab,
                                         ip_4.data,
                                         go_itab__ptr_net_rawConn_comma_syscall_RawConn,
                                         c);
        if ( v60.tab )
        {
          return v60;
        }

        v16 = v52;
        v17 = v56;
        goto LABEL_x5404;

      case 8:
        ipb = v19->net.str;
        ip_4.data = (void *)8;
        runtime_memequal();
        if ( (_BYTE)a1 )
        {
          v19 = (net_netFD *)fd;
          goto LABEL_x52D8;
        }

        v19 = (net_netFD *)fd;
        break;

      case 10:
        ipa = v19->net.str;
        ip_4.data = (void *)10;
        runtime_memequal();
        if ( (_BYTE)a1 )
        {
          v19 = (net_netFD *)fd;
          goto LABEL_x52D8;
        }

        v19 = (net_netFD *)fd;
        break;
    }

    v23 = v19->net.len;
    if ( v23 < v23 - 1 )
    {
      v36 = v19->net.len;
      runtime_panicIndex();
    }

    v24 = v19->net.str;
    v25 = v24[v23 - 1];
    if ( v25 == 52 || v25 == 54 )
    {
      v22 = v19->net.str;
    }

    else if ( v19->family == 2 )
    {
      v26 = runtime_concatstring2(
              nullptr,
              (string)__PAIR64__(v23, (unsigned int)v24),
              (string)(*(unsigned int *)"\x90" | 0x100000000LL));
      v23 = v26.len;
      v22 = v26.str;
    }
    else
    {
      v27 = runtime_concatstring2(
              nullptr,
              (string)__PAIR64__(v23, (unsigned int)v24),
              (string)(*(unsigned int *)asc_1D5680 | 0x100000000LL));
      v23 = v27.len;
      v22 = v27.str;
    }

    goto LABEL_x5388;
  }

LABEL_x5404:
  a1a = (string)syscall_Bind(fd->pfd.Sysfd, (syscall_Sockaddr_0)__PAIR64__(v17, (unsigned int)v16));
  if ( a1a.str )
  {
    p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
    p_os_SyscallError->Syscall.len = 4;
    p_os_SyscallError->Syscall.str = (uint8 *)"bind";
    p_os_SyscallError->Err.tab = a1a.str;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v29 = (void *)a1a.len;
      *v4 = a1a.len;
    }
    else
    {
      v29 = (void *)a1a.len;
    }

    p_os_SyscallError->Err.data = v29;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = p_os_SyscallError;
    return result;
  }

  a1_4a = internal_poll__ptr_FD_Init(&fd->pfd, fd->net, 1);
  if ( a1_4a.tab )
  {
    return a1_4a;
  }

  ip_4b = syscall_Getsockname(fd->pfd.Sysfd).sa;
  v30 = fd->family;
  if ( v30 != 1 )
  {
    if ( v30 == 2 || v30 == 10 )
    {
      sotype = fd->sotype;
      switch ( sotype )
      {
        case 1:
          v32 = off_323498;
          goto LABEL_x5560;

        case 2:
          v32 = off_32349C;
          goto LABEL_x5560;

        case 3:
          v32 = off_323494;
          goto LABEL_x5560;
      }
    }

    goto LABEL_x555C;
  }

  v31 = fd->sotype;
  if ( v31 != 1 )
  {
    if ( v31 == 2 )
    {
      v32 = off_3234A4;
      goto LABEL_x5560;
    }

    if ( v31 == 5 )
    {
      v32 = &off_3234A8;
      goto LABEL_x5560;
    }

LABEL_x555C:
    v32 = (int (__gostk **)(internal_abi_ITab *, void *))off_323458;
    goto LABEL_x5560;
  }

  v32 = off_3234A0;

LABEL_x5560:
  ip_8 = ((net_Addr_0 (__gostk *)(syscall_Sockaddr_0))*v32)(ip_4b);
  v34 = ip_8.data;
  v35 = fd;
  fd->laddr.tab = ip_8.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v4 = v34;
    v4[1] = v35->laddr.data;
    v4[2] = v35->raddr.data;
  }

  v35->laddr.data = v34;
  v35->raddr.tab = nullptr;
  v35->raddr.data = nullptr;
  ipc._type = &RTYPE__ptr_net_netFD;
  ipc.data = v35;
  ip_8a._type = &RTYPE_PTR_func_ptr_net_netFD_error;
  ip_8a.data = "tQ";
  runtime_SetFinalizer(ipc, ip_8a);
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
