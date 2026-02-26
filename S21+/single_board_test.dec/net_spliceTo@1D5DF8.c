// net.spliceTo
retval_1D5DF8 __gostk net_spliceTo(io_Writer_0 w, net_netFD_0 *c)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  int *data; // r0
  int handled; // r0
  _BYTE *v7; // r1
  char state; // t1
  internal_abi_ITab *tab; // r0
  unsigned int v10; // r1
  char v11; // r2
  void *v12; // r3
  unsigned int written; // r4
  os_SyscallError *p_os_SyscallError; // r0
  void *v15; // r1
  int64 remain; // [sp+10h] [bp-2Ch]
  unsigned int remain_4; // [sp+14h] [bp-28h]
  retval_EAC78 v18; // [sp+18h] [bp-24h]
  retval_1D5DF8 result; // [sp+4Ch] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (char *)w.tab == "xW-" )
  {
    data = (int *)w.data;
  }
  else
  {
    data = nullptr;
  }

  if ( (char *)w.tab == "xW-"
    && (handled = *data, *(_DWORD *)(handled + 56) == 4)
    && (v7 = *(_BYTE **)(handled + 52), *v7 == 117)
    && v7[1] == 110
    && v7[2] == 105
    && v7[3] == 120 )
  {
    state = c->pfd.fdmu.state;
    LODWORD(remain) = 2147483647;
    v18 = ((retval_EAC78 (__gostk *)(bool, internal_poll_FD *, internal_poll_FD *, int64))*net_pollSplice)(
            handled,
            &c->pfd,
            (internal_poll_FD *)4294967295,
            remain);
    tab = v18.err.tab;
    v10 = remain_4;
    v11 = BYTE4(v18.written);
    v12 = v18.err.data;
    written = v18.written;
    if ( v18.err.tab == &go_itab_syscall_Errno_comma_error )
    {
      if ( v18.err.tab )
      {
        p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
        p_os_SyscallError->Syscall.len = 6;
        p_os_SyscallError->Syscall.str = (uint8 *)"splice";
        p_os_SyscallError->Err.tab = v18.err.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v15 = v18.err.data;
          *v2 = v18.err.data;
        }
        else
        {
          v15 = v18.err.data;
        }

        p_os_SyscallError->Err.data = v15;
        v10 = remain_4;
        v11 = BYTE4(v18.written);
        written = v18.written;
        v12 = p_os_SyscallError;
        tab = (internal_abi_ITab *)"`]-";
      }
      else
      {
        tab = nullptr;
        v12 = nullptr;
      }
    }

    result.written = __PAIR64__(written, v10);
    result.err.tab = tab;
    result.err.data = v12;
    result.handled = v11;
  }
  else
  {
    result.written = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
    result.handled = 0;
  }

  return result;
}
