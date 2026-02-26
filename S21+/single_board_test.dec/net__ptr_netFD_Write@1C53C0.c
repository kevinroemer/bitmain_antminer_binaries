// net.(*netFD).Write
retval_1C53C0 __gostk net__ptr_netFD_Write(net_netFD_0 *fd, _slice_uint8 p)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  internal_abi_ITab *tab; // r0
  int r0; // r1
  void *data; // r2
  os_SyscallError *p_os_SyscallError; // r0
  void *v10; // r1
  retval_E904C v11; // [sp+14h] [bp-18h]
  retval_1C53C0 result; // [sp+40h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  state_low = SLOBYTE(fd->pfd.fdmu.state);
  v11 = internal_poll__ptr_FD_Write(&fd->pfd, p);
  tab = v11._r1.tab;
  r0 = v11._r0;
  data = v11._r1.data;
  if ( v11._r1.tab == &go_itab_syscall_Errno_comma_error )
  {
    if ( v11._r1.tab )
    {
      p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
      p_os_SyscallError->Syscall.len = 5;
      p_os_SyscallError->Syscall.str = (uint8 *)"write";
      p_os_SyscallError->Err.tab = v11._r1.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v10 = v11._r1.data;
        *v2 = v11._r1.data;
      }
      else
      {
        v10 = v11._r1.data;
      }

      p_os_SyscallError->Err.data = v10;
      r0 = v11._r0;
      data = p_os_SyscallError;
      tab = (internal_abi_ITab *)"`]-";
    }
    else
    {
      tab = nullptr;
      data = nullptr;
    }
  }

  result.nn = r0;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
