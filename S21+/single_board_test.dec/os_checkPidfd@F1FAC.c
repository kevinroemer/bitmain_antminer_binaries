// os.checkPidfd
error_0 __gostk os_checkPidfd()
{
  void **v0; // r8
  int v1; // r10
  int v2; // r1
  uintptr r0; // r0
  os_SyscallError *p_os_SyscallError; // r0
  void *v5; // r1
  const internal_abi_ITab *v6; // r0
  void *v7; // r1
  os_SyscallError *v8; // r0
  void *v9; // r1
  error_0 pid; // [sp+4h] [bp-50h]
  retval_E6B08 a2; // [sp+Ch] [bp-48h]
  uintptr a4; // [sp+14h] [bp-40h]
  uintptr a6; // [sp+1Ch] [bp-38h]
  unsigned int val; // [sp+28h] [bp-2Ch]
  internal_abi_ITab *err_tab_0; // [sp+30h] [bp-24h]
  uintptr fd; // [sp+34h] [bp-20h]
  _DWORD v17[2]; // [sp+3Ch] [bp-18h] BYREF
  void *v18; // [sp+44h] [bp-10h]
  void *data; // [sp+48h] [bp-Ch]
  void *x; // [sp+4Ch] [bp-8h]
  void (**v21)(void); // [sp+50h] [bp-4h]
  error_0 result; // [sp+58h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  v21 = nullptr;
  syscall_rawSyscallNoError();
  a2 = internal_syscall_unix_PidFDOpen(a4, 0);
  if ( a2._r1.tab )
  {
    data = a2._r1.data;
    p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
    p_os_SyscallError->Syscall.len = 10;
    p_os_SyscallError->Syscall.str = (uint8 *)"pidfd_open";
    p_os_SyscallError->Err.tab = a2._r1.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v5 = data;
      *v0 = data;
    }
    else
    {
      v5 = data;
    }

    p_os_SyscallError->Err.data = v5;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = p_os_SyscallError;
  }
  else
  {
    r0 = a2._r0;
    fd = a2._r0;
    v17[0] = os_checkPidfd_deferwrap1;
    v17[1] = a2._r0;
    v21 = (void (**)(void))v17;
    while ( 1 )
    {
      val = syscall_Syscall6(280u, 3u, r0, 0, 4u, 0, 0).err;
      x = runtime_convT32(val);
      if ( !runtime_ifaceeq((internal_abi_ITab *)&go_itab_syscall_Errno_comma_error, x, &unk_374624) )
      {
        break;
      }

      r0 = fd;
    }

    if ( !runtime_ifaceeq((internal_abi_ITab *)&go_itab_syscall_Errno_comma_error, x, "\n") )
    {
      v8 = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
      v8->Syscall.len = 10;
      v8->Syscall.str = (uint8 *)"pidfd_wait";
      v8->Err.tab = (void *)&go_itab_syscall_Errno_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v9 = x;
        *v0 = x;
      }
      else
      {
        v9 = x;
      }

      goto LABEL_x22B4;
    }

    a6 = syscall_Syscall(424u, fd, 0, 0).err;
    if ( a6 )
    {
      v7 = runtime_convT32(a6);
      v6 = &go_itab_syscall_Errno_comma_error;
    }
    else
    {
      v6 = nullptr;
      v7 = nullptr;
    }

    if ( v6 )
    {
      v18 = v7;
      err_tab_0 = (internal_abi_ITab *)v6;
      v8 = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
      v8->Syscall.len = 17;
      v8->Syscall.str = (uint8 *)"pidfd_send_signal";
      v8->Err.tab = err_tab_0;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v9 = v18;
        *v0 = v18;
      }
      else
      {
        v9 = v18;
      }

LABEL_x22B4:
      v8->Err.data = v9;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = v8;
      (*v21)();
      return result;
    }

    pid = os_checkClonePidfd();
    if ( pid.tab )
    {
      result = pid;
    }
    else
    {
      result.tab = nullptr;
      result.data = nullptr;
    }

    (*v21)();
  }

  return result;
}
