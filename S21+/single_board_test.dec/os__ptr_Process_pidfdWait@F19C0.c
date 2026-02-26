// os.(*Process).pidfdWait
retval_F19C0 __gostk os__ptr_Process_pidfdWait(os_Process_0 *p)
{
  syscall_Rusage **v1; // r8
  int v2; // r10
  int v3; // r1
  syscall_Rusage *p_syscall_Rusage; // r2
  os_SyscallError *p_os_SyscallError; // r0
  syscall_Rusage *v6; // r1
  int v7; // r0
  os_ProcessState *p_os_ProcessState; // r0
  syscall_Rusage *v9; // r1
  retval_EDAD8 a1; // [sp+8h] [bp-CCh]
  _DWORD *a1a; // [sp+8h] [bp-CCh]
  unsigned int val; // [sp+28h] [bp-ACh]
  syscall_WaitStatus v13; // [sp+30h] [bp-A4h]
  _BYTE a3[8]; // [sp+34h] [bp-A0h] BYREF
  int v15; // [sp+3Ch] [bp-98h]
  signed __int32 v16; // [sp+40h] [bp-94h]
  int v17; // [sp+48h] [bp-8Ch]
  uintptr handle; // [sp+B4h] [bp-20h]
  syscall_Rusage *v19; // [sp+B8h] [bp-1Ch]
  _DWORD v20[4]; // [sp+BCh] [bp-18h] BYREF
  syscall_Rusage *i; // [sp+CCh] [bp-8h]
  void (**v22)(void); // [sp+D0h] [bp-4h]
  retval_F19C0 result; // [sp+DCh] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v22 = nullptr;
  a1 = os__ptr_Process_handleTransientAcquire(p);
  if ( LODWORD(a1._r1) == 1073741824 && *(&a1._r0 + 1) == 0 )
  {
    a1a = runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
    a1a[1] = 4;
    *a1a = "wait";
    a1a[2] = &go_itab_syscall_Errno_comma_error;
    a1a[3] = "\n";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = a1a;
    return result;
  }

  if ( LODWORD(a1._r1) == -2147483648 && *(&a1._r0 + 1) == 0 )
  {
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result._r1.data = &unk_374734;
    return result;
  }

  handle = a1._r0;
  v20[0] = os__ptr_Process_pidfdWait_deferwrap1;
  v20[1] = p;
  v22 = (void (**)(void))v20;
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EC50)(0, a3);
  p_syscall_Rusage = (syscall_Rusage *)runtime_newobject((internal_abi_Type *)&RTYPE_syscall_Rusage);
  for ( i = p_syscall_Rusage; ; p_syscall_Rusage = i )
  {
    v20[3] = a3;
    v20[2] = p_syscall_Rusage;
    val = syscall_Syscall6(280u, 3u, handle, (uintptr)a3, 4u, (uintptr)p_syscall_Rusage, 0).err;
    if ( val != 4 )
    {
      break;
    }
  }

  if ( val )
  {
    v19 = (syscall_Rusage *)runtime_convT32(val);
    p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
    p_os_SyscallError->Syscall.len = 6;
    p_os_SyscallError->Syscall.str = (uint8 *)"waitid";
    p_os_SyscallError->Err.tab = (void *)&go_itab_syscall_Errno_comma_error;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v6 = v19;
      *v1 = v19;
    }
    else
    {
      v6 = v19;
    }

    p_os_SyscallError->Err.data = v6;
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = p_os_SyscallError;
    (*v22)();
    return result;
  }

  os__ptr_Process_handlePersistentRelease(p, 4611686018427387904uLL);
  if ( v15 > 2 )
  {
    if ( v15 == 3 )
    {
      v7 = v17 | 0x80;
      goto LABEL_xC6C;
    }

    if ( v15 <= 5 )
    {
      v7 = (v17 << 8) | 0x7F;
      goto LABEL_xC6C;
    }

    if ( v15 == 6 )
    {
      v7 = 65535;
      goto LABEL_xC6C;
    }

    goto LABEL_xC68;
  }

  if ( v15 != 1 )
  {
    if ( v15 == 2 )
    {
      v7 = v17;
      goto LABEL_xC6C;
    }

LABEL_xC68:
    v7 = 0;
    goto LABEL_xC6C;
  }

  v7 = v17 << 8;

LABEL_xC6C:
  v13 = v7;
  p_os_ProcessState = (os_ProcessState *)runtime_newobject((internal_abi_Type *)&RTYPE_os_ProcessState);
  p_os_ProcessState->pid = v16;
  p_os_ProcessState->status = v13;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v9 = i;
    *v1 = i;
  }
  else
  {
    v9 = i;
  }

  p_os_ProcessState->rusage = v9;
  result._r0 = p_os_ProcessState;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  (*v22)();
  return result;
}
