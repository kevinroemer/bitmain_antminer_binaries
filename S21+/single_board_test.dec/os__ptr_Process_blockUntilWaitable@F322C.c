// os.(*Process).blockUntilWaitable
retval_F322C __gostk os__ptr_Process_blockUntilWaitable(os_Process_0 *p)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  os_SyscallError *p_os_SyscallError; // r0
  void *v5; // r1
  unsigned int val; // [sp+28h] [bp-8Ch]
  _BYTE a3[128]; // [sp+2Ch] [bp-88h] BYREF
  void *v8; // [sp+ACh] [bp-8h]
  uintptr v9; // [sp+B0h] [bp-4h]
  retval_F322C result; // [sp+BCh] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EC50)(0, a3);
  do
  {
    v9 = (uintptr)a3;
    val = syscall_Syscall6(280u, 1u, p->Pid, (uintptr)a3, 16777220u, 0, 0).err;
  }
  while ( val == 4 );

  if ( val )
  {
    if ( val == 38 )
    {
      result._r0 = 0;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
      v8 = runtime_convT32(val);
      p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
      p_os_SyscallError->Syscall.len = 6;
      p_os_SyscallError->Syscall.str = (uint8 *)"waitid";
      p_os_SyscallError->Err.tab = (void *)&go_itab_syscall_Errno_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v5 = v8;
        *v1 = v8;
      }
      else
      {
        v5 = v8;
      }

      p_os_SyscallError->Err.data = v5;
      result._r0 = 0;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = p_os_SyscallError;
    }
  }
  else
  {
    result._r0 = 1;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
