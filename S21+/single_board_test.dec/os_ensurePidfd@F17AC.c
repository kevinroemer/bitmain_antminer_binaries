// os.ensurePidfd
retval_F17AC __gostk os_ensurePidfd(syscall_SysProcAttr *sysAttr)
{
  int **v1; // r8
  int v2; // r10
  int v3; // r1
  _DWORD *dst; // r2
  syscall_SysProcAttr *v5; // r1
  signed __int32 *v6; // r0
  internal_abi_Type *typ; // [sp+4h] [bp-14h]
  int *p_int; // [sp+10h] [bp-8h]
  syscall_SysProcAttr *p_syscall_SysProcAttr; // [sp+14h] [bp-4h]
  retval_F17AC result; // [sp+20h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  (*os_checkPidfdOnce)();
  if ( typ )
  {
    result._r0 = sysAttr;
    result._r1 = 0;
  }
  else
  {
    p_int = (int *)runtime_newobject((internal_abi_Type *)&RTYPE_int);
    if ( sysAttr )
    {
      if ( sysAttr->PidFD )
      {
        result._r0 = sysAttr;
        result._r1 = 1;
      }
      else
      {
        p_syscall_SysProcAttr = (syscall_SysProcAttr *)runtime_newobject((internal_abi_Type *)&RTYPE_syscall_SysProcAttr);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = p_int;
          v1[1] = (int *)dst[23];
          runtime_wbMove((internal_abi_Type *)&RTYPE_syscall_SysProcAttr, dst, sysAttr);
        }

        ((void (*)(void))loc_8F014)();
        p_syscall_SysProcAttr->PidFD = (_ptr_int)p_int;
        result._r0 = p_syscall_SysProcAttr;
        result._r1 = 0;
      }
    }
    else
    {
      v5 = (syscall_SysProcAttr *)runtime_newobject((internal_abi_Type *)&RTYPE_syscall_SysProcAttr);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v6 = (signed __int32 *)p_int;
        *v1 = p_int;
      }
      else
      {
        v6 = (signed __int32 *)p_int;
      }

      v5->PidFD = v6;
      result._r0 = v5;
      result._r1 = 0;
    }
  }

  return result;
}
