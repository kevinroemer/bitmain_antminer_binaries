// net.setKeepAliveInterval
error_0 __gostk net_setKeepAliveInterval(net_netFD_0 *fd, __int64 d)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r2
  int state_low; // r11
  error_0 v8; // r0
  os_SyscallError *p_os_SyscallError; // r0
  void *data; // r1
  int arga; // [sp+14h] [bp-10h]
  error_0 arg; // [sp+14h] [bp-10h]
  error_0 result; // [sp+34h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = HIDWORD(d);
  v6 = d;
  if ( HIDWORD(d) == 0 && (_DWORD)d == 0 )
  {
    v5 = 3;
    v6 = 2115098112;
  }

  else if ( d < 0 )
  {
    result.tab = nullptr;
    result.data = nullptr;
    return result;
  }

  arga = runtime_int64div(__PAIR64__(v5, v6) + 999999999, 1000000000);
  state_low = SLOBYTE(fd->pfd.fdmu.state);
  arg = internal_poll__ptr_FD_SetsockoptInt(&fd->pfd, 6, 5, arga);
  v8 = arg;
  if ( arg.tab == &go_itab_syscall_Errno_comma_error )
  {
    if ( arg.tab )
    {
      p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
      p_os_SyscallError->Syscall.len = 10;
      p_os_SyscallError->Syscall.str = (uint8 *)"setsockopt";
      p_os_SyscallError->Err.tab = arg.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        data = arg.data;
        *v2 = arg.data;
      }
      else
      {
        data = arg.data;
      }

      p_os_SyscallError->Err.data = data;
      v8.data = p_os_SyscallError;
      v8.tab = (internal_abi_ITab *)"`]-";
    }
    else
    {
      return 0;
    }
  }

  return v8;
}
