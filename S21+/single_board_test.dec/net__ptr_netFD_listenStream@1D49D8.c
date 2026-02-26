// net.(*netFD).listenStream
error_0 __gostk net__ptr_netFD_listenStream(
        net_netFD_0 *fd,
        context_Context_0 ctx,
        net_sockaddr_0 laddr,
        int backlog,
        funccontext_Context_comma_string_comma_string_comma_syscall_RawConn_error ctrlCtxFn)
{
  _DWORD *v5; // r8
  int v6; // r10
  int v7; // r1
  int v8; // r1
  unsigned int v9; // r2
  net_rawConn *p_net_rawConn; // r1
  net_netFD *v11; // r2
  __int32 len; // r3
  uint8 *str; // r4
  uint8 *v14; // r0
  unsigned int v15; // r3
  uint8 *v16; // r4
  int v17; // r0
  string v18; // kr00_8
  string v19; // kr08_8
  os_SyscallError *p_os_SyscallError; // r0
  void *v21; // r1
  os_SyscallError *v22; // r0
  void *v23; // r1
  int family; // r1
  int v25; // r1
  int (__gostk **v26)(internal_abi_ITab *, void *); // r1
  int sotype; // r1
  void *v28; // r1
  net_netFD_0 *v29; // r2
  __int32 v30; // r1
  int s; // [sp+4h] [bp-44h]
  int sa; // [sp+4h] [bp-44h]
  interface__0 sb; // [sp+4h] [bp-44h]
  error_0 a0; // [sp+8h] [bp-40h]
  int a0b; // [sp+8h] [bp-40h]
  syscall_Sockaddr_0 a0a; // [sp+8h] [bp-40h]
  int a0_4; // [sp+Ch] [bp-3Ch]
  string a0_4a; // [sp+Ch] [bp-3Ch]
  string a0_4b; // [sp+Ch] [bp-3Ch]
  string a0_4c; // [sp+Ch] [bp-3Ch]
  unsigned int a1; // [sp+10h] [bp-38h]
  string a1a; // [sp+10h] [bp-38h]
  error_0 a1_4; // [sp+14h] [bp-34h]
  error_0 a1_4a; // [sp+14h] [bp-34h]
  unsigned int v46; // [sp+2Ch] [bp-1Ch]
  int v47; // [sp+30h] [bp-18h]
  uint8 *v48; // [sp+38h] [bp-10h]
  net_rawConn *c; // [sp+3Ch] [bp-Ch]
  unsigned int v50; // [sp+40h] [bp-8h]
  error_0 result; // [sp+68h] [bp+20h]
  error_0 v52; // 0:^24.8

  v7 = *(_DWORD *)(v6 + 8);
  a0 = net_setDefaultListenerSockopts(fd->pfd.Sysfd);
  if ( a0.tab )
  {
    return a0;
  }

  a0_4 = ((int (__gostk *)(void *, int))laddr.tab[1].Fun[0])(laddr.data, fd->family);
  v8 = a0_4;
  v9 = a1;
  if ( a1_4.tab )
  {
    return a1_4;
  }

  if ( ctrlCtxFn )
  {
    v50 = a1;
    v47 = a0_4;
    p_net_rawConn = (net_rawConn *)runtime_newobject((internal_abi_Type *)&RTYPE_net_rawConn);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v11 = (net_netFD *)fd;
      *v5 = fd;
    }
    else
    {
      v11 = (net_netFD *)fd;
    }

    c = p_net_rawConn;
    p_net_rawConn->fd = v11;
    len = v11->net.len;
    str = v11->net.str;
    switch ( len )
    {
      case 4:
        if ( *str != 117 || str[1] != 110 || str[2] != 105 || str[3] != 120 )
        {
          break;
        }

LABEL_xB48:
        v14 = v11->net.str;
        v15 = v11->net.len;

LABEL_xBF8:
        v46 = v15;
        v48 = v14;
        a0b = ((int (__gostk *)(void *))laddr.tab[1].Inter)(laddr.data);
        v52.tab = (internal_abi_ITab *)((int (__gostk *)(internal_abi_ITab *, void *, uint8 *, unsigned int, int, int, RTYPE **, net_rawConn *))*ctrlCtxFn)(
                                         ctx.tab,
                                         ctx.data,
                                         v48,
                                         v46,
                                         a0b,
                                         a0_4,
                                         go_itab__ptr_net_rawConn_comma_syscall_RawConn,
                                         c);
        if ( v52.tab )
        {
          return v52;
        }

        v8 = v47;
        v9 = v50;
        goto LABEL_xC74;

      case 8:
        sa = (int)v11->net.str;
        a0_4 = 8;
        runtime_memequal();
        if ( (_BYTE)a1 )
        {
          v11 = (net_netFD *)fd;
          goto LABEL_xB48;
        }

        v11 = (net_netFD *)fd;
        break;

      case 10:
        s = (int)v11->net.str;
        a0_4 = 10;
        runtime_memequal();
        if ( (_BYTE)a1 )
        {
          v11 = (net_netFD *)fd;
          goto LABEL_xB48;
        }

        v11 = (net_netFD *)fd;
        break;
    }

    v15 = v11->net.len;
    if ( v15 < v15 - 1 )
    {
      v30 = v11->net.len;
      runtime_panicIndex();
    }

    v16 = v11->net.str;
    v17 = v16[v15 - 1];
    if ( v17 == 52 || v17 == 54 )
    {
      v14 = v11->net.str;
    }

    else if ( v11->family == 2 )
    {
      v18 = runtime_concatstring2(
              nullptr,
              (string)__PAIR64__(v15, (unsigned int)v16),
              (string)(*(unsigned int *)"\x90" | 0x100000000LL));
      v15 = v18.len;
      v14 = v18.str;
    }
    else
    {
      v19 = runtime_concatstring2(
              nullptr,
              (string)__PAIR64__(v15, (unsigned int)v16),
              (string)(*(unsigned int *)asc_1D4F78 | 0x100000000LL));
      v15 = v19.len;
      v14 = v19.str;
    }

    goto LABEL_xBF8;
  }

LABEL_xC74:
  a1a = (string)syscall_Bind(fd->pfd.Sysfd, (syscall_Sockaddr_0)__PAIR64__(v9, v8));
  if ( a1a.str )
  {
    p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
    p_os_SyscallError->Syscall.len = 4;
    p_os_SyscallError->Syscall.str = (uint8 *)"bind";
    p_os_SyscallError->Err.tab = a1a.str;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v21 = (void *)a1a.len;
      *v5 = a1a.len;
    }
    else
    {
      v21 = (void *)a1a.len;
    }

    p_os_SyscallError->Err.data = v21;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = p_os_SyscallError;
    return result;
  }

  a0_4a = (string)(*net_listenFunc)(fd->pfd.Sysfd, backlog);
  if ( a0_4a.str )
  {
    v22 = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
    v22->Syscall.len = 6;
    v22->Syscall.str = (uint8 *)"listen";
    v22->Err.tab = a0_4a.str;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v23 = (void *)a0_4a.len;
      *v5 = a0_4a.len;
    }
    else
    {
      v23 = (void *)a0_4a.len;
    }

    v22->Err.data = v23;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = v22;
    return result;
  }

  a1_4a = internal_poll__ptr_FD_Init(&fd->pfd, fd->net, 1);
  if ( a1_4a.tab )
  {
    return a1_4a;
  }

  a0a = syscall_Getsockname(fd->pfd.Sysfd).sa;
  family = fd->family;
  if ( family != 1 )
  {
    if ( family == 2 || family == 10 )
    {
      sotype = fd->sotype;
      switch ( sotype )
      {
        case 1:
          v26 = off_323498;
          goto LABEL_xE6C;

        case 2:
          v26 = off_32349C;
          goto LABEL_xE6C;

        case 3:
          v26 = off_323494;
          goto LABEL_xE6C;
      }
    }

    goto LABEL_xE68;
  }

  v25 = fd->sotype;
  if ( v25 != 1 )
  {
    if ( v25 == 2 )
    {
      v26 = off_3234A4;
      goto LABEL_xE6C;
    }

    if ( v25 == 5 )
    {
      v26 = &off_3234A8;
      goto LABEL_xE6C;
    }

LABEL_xE68:
    v26 = (int (__gostk **)(internal_abi_ITab *, void *))&off_32345C;
    goto LABEL_xE6C;
  }

  v26 = off_3234A0;

LABEL_xE6C:
  a0_4b = (string)((net_Addr_0 (__gostk *)(syscall_Sockaddr_0))*v26)(a0a);
  v28 = (void *)a0_4b.len;
  v29 = fd;
  fd->laddr.tab = (internal_abi_ITab *)a0_4b.str;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v5 = v28;
    v5[1] = v29->laddr.data;
    v5[2] = v29->raddr.data;
  }

  v29->laddr.data = v28;
  v29->raddr.tab = nullptr;
  v29->raddr.data = nullptr;
  sb._type = &RTYPE__ptr_net_netFD;
  sb.data = v29;
  a0_4c.str = (uint8 *)&RTYPE_PTR_func_ptr_net_netFD_error;
  a0_4c.len = (__int32)"tQ";
  runtime_SetFinalizer(sb, (interface__0)a0_4c);
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
