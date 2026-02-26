// net.setKeepAlive
error_0 __gostk net_setKeepAlive(net_netFD_0 *fd, bool keepalive)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  error_0 v6; // r0
  os_SyscallError *p_os_SyscallError; // r0
  void *data; // r1
  error_0 v9; // [sp+14h] [bp-10h]

  v4 = *(_DWORD *)(v3 + 8);
  state_low = SLOBYTE(fd->pfd.fdmu.state);
  v9 = internal_poll__ptr_FD_SetsockoptInt(&fd->pfd, 1, 9, keepalive);
  v6 = v9;
  if ( v9.tab == &go_itab_syscall_Errno_comma_error )
  {
    if ( v9.tab )
    {
      p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
      p_os_SyscallError->Syscall.len = 10;
      p_os_SyscallError->Syscall.str = (uint8 *)"setsockopt";
      p_os_SyscallError->Err.tab = v9.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        data = v9.data;
        *v2 = v9.data;
      }
      else
      {
        data = v9.data;
      }

      p_os_SyscallError->Err.data = data;
      v6.data = p_os_SyscallError;
      v6.tab = (internal_abi_ITab *)"`]-";
    }
    else
    {
      return 0;
    }
  }

  return v6;
}
