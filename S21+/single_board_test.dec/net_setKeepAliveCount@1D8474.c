// net.setKeepAliveCount
error_0 __gostk net_setKeepAliveCount(net_netFD_0 *fd, int n)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  int arg; // r0
  int state_low; // r11
  error_0 v7; // r0
  os_SyscallError *p_os_SyscallError; // r0
  void *data; // r1
  error_0 v10; // [sp+14h] [bp-10h]
  error_0 result; // [sp+30h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  arg = n;
  if ( n )
  {
    if ( n < 0 )
    {
      result.tab = nullptr;
      result.data = nullptr;
      return result;
    }
  }
  else
  {
    arg = 9;
  }

  state_low = SLOBYTE(fd->pfd.fdmu.state);
  v10 = internal_poll__ptr_FD_SetsockoptInt(&fd->pfd, 6, 6, arg);
  v7 = v10;
  if ( v10.tab == &go_itab_syscall_Errno_comma_error )
  {
    if ( v10.tab )
    {
      p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
      p_os_SyscallError->Syscall.len = 10;
      p_os_SyscallError->Syscall.str = (uint8 *)"setsockopt";
      p_os_SyscallError->Err.tab = v10.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        data = v10.data;
        *v2 = v10.data;
      }
      else
      {
        data = v10.data;
      }

      p_os_SyscallError->Err.data = data;
      v7.data = p_os_SyscallError;
      v7.tab = (internal_abi_ITab *)"`]-";
    }
    else
    {
      return 0;
    }
  }

  return v7;
}
