// os.(*Process).pidWait
// local variable allocation has failed, the output may be wrong!
retval_EE6C8 __gostk os__ptr_Process_pidWait(os_Process_0 *p)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  syscall_Rusage *p_syscall_Rusage; // r0
  internal_abi_ITab *tab; // r0
  os_ProcessState *p_os_ProcessState; // r0
  syscall_Rusage *v7; // r1
  os_SyscallError *p_os_SyscallError; // r0
  void *data; // r1
  interface__0 v10; // [sp+4h] [bp-38h]
  interface__0 v11; // [sp+4h] [bp-38h]
  interface__0 v12; // [sp+4h] [bp-38h]
  int v13; // [sp+8h] [bp-34h]
  retval_F322C v14; // [sp+8h] [bp-34h]
  int options; // [sp+Ch] [bp-30h]
  retval_CA8A0 v16; // [sp+14h] [bp-28h]
  unsigned int wstatus; // [sp+20h] [bp-1Ch] BYREF
  retval_CA8A0 pid1; // [sp+24h] [bp-18h] OVERLAPPED
  sync_RWMutex_1 *rw; // [sp+30h] [bp-Ch]
  sync_atomic_Uint64_1 *p_state; // [sp+34h] [bp-8h]
  syscall_Rusage *i; // [sp+38h] [bp-4h]
  retval_EE6C8 result; // [sp+44h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  p->mode;
  if ( p->mode )
  {
LABEL_xE9A8:
    v12._type = (internal_abi_Type *)&RTYPE_string;
    v12.data = &sPidstatusCalle;
    runtime_gopanic(v12);
  }

  p_state = &p->state;
  sync_atomic_LoadUint64();
  if ( options == -2147483648 && v13 == 0 )
  {
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result._r1.data = &unk_374734;
    return result;
  }

  v14 = os__ptr_Process_blockUntilWaitable(p);
  if ( v14._r1.tab )
  {
    result._r0 = nullptr;
    result._r1 = v14._r1;
    return result;
  }

  if ( v14._r0 )
  {
    p->mode;
    if ( p->mode )
    {
LABEL_xE994:
      v11._type = (internal_abi_Type *)&RTYPE_string;
      v11.data = "\"M1";
      runtime_gopanic(v11);
      goto LABEL_xE9A8;
    }

    rw = &p->sigMu;
    sync_atomic_CompareAndSwapUint64();
    sync__ptr_RWMutex_Lock(&p->sigMu);
    sync__ptr_RWMutex_Unlock(&p->sigMu);
  }

  wstatus = 0;
  p_syscall_Rusage = (syscall_Rusage *)runtime_newobject((internal_abi_Type *)&RTYPE_syscall_Rusage);
  for ( i = p_syscall_Rusage; ; p_syscall_Rusage = i )
  {
    v16 = syscall_Wait4(p->Pid, &wstatus, 0, p_syscall_Rusage);
    tab = v16.err.tab;
    pid1 = v16;
    if ( v16.err.tab != &go_itab_syscall_Errno_comma_error )
    {
      break;
    }

    if ( !runtime_ifaceeq(v16.err.tab, v16.err.data, &unk_374624) )
    {
      tab = pid1.err.tab;
      break;
    }
  }

  if ( !tab )
  {
    p->mode;
    if ( !p->mode )
    {
      sync_atomic_CompareAndSwapUint64();
      p_os_ProcessState = (os_ProcessState *)runtime_newobject((internal_abi_Type *)&RTYPE_os_ProcessState);
      p_os_ProcessState->pid = pid1.wpid;
      p_os_ProcessState->status = wstatus;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v7 = i;
        *v1 = i;
      }
      else
      {
        v7 = i;
      }

      p_os_ProcessState->rusage = v7;
      result._r0 = p_os_ProcessState;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    v10._type = (internal_abi_Type *)&RTYPE_string;
    v10.data = "\"M1";
    runtime_gopanic(v10);
    goto LABEL_xE994;
  }

  p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
  p_os_SyscallError->Syscall.len = 4;
  p_os_SyscallError->Syscall.str = (uint8 *)"wait";
  p_os_SyscallError->Err.tab = pid1.err.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    data = pid1.err.data;
    *v1 = pid1.err.data;
  }
  else
  {
    data = pid1.err.data;
  }

  p_os_SyscallError->Err.data = data;
  result._r0 = nullptr;
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = p_os_SyscallError;
  return result;
}
