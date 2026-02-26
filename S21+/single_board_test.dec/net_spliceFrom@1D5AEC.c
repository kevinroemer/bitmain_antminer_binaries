// net.spliceFrom
retval_1D5AEC __gostk net_spliceFrom(net_netFD_0 *c, io_Reader_0 r)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  void *data; // r1
  internal_abi_ITab *tab; // r3
  internal_poll_FD ***v7; // r4
  int v8; // r2
  int src; // r0
  uint32 Hash; // r5
  internal_poll_FD *dst; // r3
  _BYTE *wsema; // r4
  char state; // t1
  char v14; // t1
  internal_abi_ITab *v15; // r0
  unsigned int v16; // r1
  char v17; // r2
  os_SyscallError *v18; // r3
  os_SyscallError *p_os_SyscallError; // r0
  void *v20; // r1
  int64 v21; // [sp+10h] [bp-30h]
  _BYTE v22[20]; // [sp+14h] [bp-2Ch]
  io_LimitedReader_0 *lr; // [sp+38h] [bp-8h]
  retval_1D5AEC result; // [sp+50h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (RTYPE **)r.tab == go_itab__ptr_io_LimitedReader_comma_io_Reader )
  {
    data = r.data;
  }
  else
  {
    data = nullptr;
  }

  if ( (RTYPE **)r.tab == go_itab__ptr_io_LimitedReader_comma_io_Reader )
  {
    src = *((_DWORD *)data + 2);
    v8 = *((_DWORD *)data + 3);
    if ( v8 < 0 || v8 == 0 && src == 0 )
    {
      result.written = 0;
      result.err.tab = nullptr;
      result.err.data = nullptr;
      result.handled = 1;
      return result;
    }

    tab = *(internal_abi_ITab **)data;
    v7 = *((internal_poll_FD ****)data + 1);
  }
  else
  {
    tab = r.tab;
    v7 = (internal_poll_FD ***)r.data;
    v8 = 2147483647;
    src = -1;
  }

  if ( !tab )
  {
    goto LABEL_xD88;
  }

  lr = (io_LimitedReader_0 *)data;
  Hash = tab->Hash;
  if ( Hash != 503135164 )
  {
    if ( Hash == 905813347 )
    {
      if ( tab == (internal_abi_ITab *)go_itab__ptr_net_UnixConn_comma_io_Reader )
      {
        dst = (internal_poll_FD *)*v7;
        if ( (*v7)[14] == (internal_poll_FD *)4 )
        {
          wsema = (_BYTE *)dst[1].fdmu.wsema;
          if ( *wsema == 117 && wsema[1] == 110 && wsema[2] == 105 && wsema[3] == 120 )
          {
            goto LABEL_xC74;
          }
        }
      }
    }

    else if ( Hash == -1140716359 && tab == (internal_abi_ITab *)go_itab__ptr_net_TCPConn_comma_io_Reader )
    {
      dst = (internal_poll_FD *)*v7;
      goto LABEL_xC74;
    }

LABEL_xD88:
    result.written = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
    result.handled = 0;
    return result;
  }

  if ( tab != (internal_abi_ITab *)go_itab_net_tcpConnWithoutWriteTo_comma_io_Reader )
  {
    goto LABEL_xD88;
  }

  dst = **v7;

LABEL_xC74:
  state = c->pfd.fdmu.state;
  v14 = dst->fdmu.state;
  LODWORD(v21) = v8;
  *(retval_EAC78 *)&v22[4] = ((retval_EAC78 (__gostk *)(bool, internal_poll_FD *, internal_poll_FD *, int64))*net_pollSplice)(
                               (bool)c,
                               dst,
                               (internal_poll_FD *)src,
                               v21);
  v15 = *(internal_abi_ITab **)&v22[12];
  v16 = *(_DWORD *)v22;
  v17 = v22[8];
  v18 = *(os_SyscallError **)&v22[16];
  if ( lr )
  {
    lr->N -= *(_QWORD *)v22;
  }

  if ( *(const internal_abi_ITab **)&v22[12] == &go_itab_syscall_Errno_comma_error )
  {
    if ( *(_DWORD *)&v22[12] )
    {
      p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
      p_os_SyscallError->Syscall.len = 6;
      p_os_SyscallError->Syscall.str = (uint8 *)"splice";
      p_os_SyscallError->Err.tab = *(void **)&v22[12];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v20 = *(void **)&v22[16];
        *v2 = *(_DWORD *)&v22[16];
      }
      else
      {
        v20 = *(void **)&v22[16];
      }

      p_os_SyscallError->Err.data = v20;
      v16 = *(_DWORD *)v22;
      v17 = v22[8];
      v18 = p_os_SyscallError;
      v15 = (internal_abi_ITab *)"`]-";
    }
    else
    {
      v15 = nullptr;
      v18 = nullptr;
    }
  }

  result.written = __PAIR64__(*(unsigned int *)&v22[4], v16);
  result.err.tab = v15;
  result.err.data = v18;
  result.handled = v17;
  return result;
}
