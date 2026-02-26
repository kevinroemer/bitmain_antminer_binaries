// syscall.forkAndExecInChild
retval_C67B8 __gostk syscall_forkAndExecInChild(
        uint8 *argv0,
        _slice__ptr_uint8 argv,
        _slice__ptr_uint8 envv,
        uint8 *chroot,
        uint8 *dir,
        syscall_ProcAttr *attr,
        syscall_SysProcAttr *sys,
        int pipe)
{
  int v8; // r10
  int v9; // r1
  unsigned int err1; // r4
  uintptr pid; // r5
  int v12; // r0
  int32 v13; // r3
  _ptr_int v14; // r1
  error_0 argv_4; // [sp+Ch] [bp-68h]
  retval_C69A8 v16; // [sp+34h] [bp-40h]
  int32 pidfd; // [sp+54h] [bp-20h]
  int fd; // [sp+58h] [bp-1Ch] BYREF
  uintptr a1; // [sp+5Ch] [bp-18h]
  int v20; // [sp+60h] [bp-14h] BYREF
  unsigned int v21; // [sp+64h] [bp-10h]
  _BYTE v22[8]; // [sp+68h] [bp-Ch] BYREF
  uintptr a2; // [sp+70h] [bp-4h]
  retval_C67B8 result; // [sp+A8h] [bp+34h]

  v9 = *(_DWORD *)(v8 + 8);
  v16 = syscall_forkAndExecInChild1(argv0, argv, envv, chroot, dir, attr, sys, pipe);
  err1 = v16.err1;
  pid = v16.pid;
  v12 = ((int (*)(void))loc_8F0C4)();
  ((void (__fastcall *)(int, _BYTE *, int *))loc_8F0C4)(v12, v22, &fd);
  if ( v16.locked )
  {
    pidfd = v13;
    v21 = v16.err1;
    syscall_runtime_AfterFork();
    v13 = pidfd;
    err1 = v21;
    pid = v16.pid;
  }

  if ( err1 )
  {
    result.pid = 0;
    result.err = err1;
  }
  else
  {
    v14 = sys->PidFD;
    if ( v14 )
    {
      *v14 = v13;
    }

    if ( sys->UidMappings.array || sys->GidMappings.array )
    {
      syscall_Close(fd);
      v20 = 0;
      if ( (sys->Unshareflags & 0x10000000) == 0 )
      {
        argv_4 = syscall_writeUidGidMappings(v16.pid, sys);
        if ( argv_4.tab )
        {
          if ( argv_4.tab != &go_itab_syscall_Errno_comma_error )
          {
            runtime_panicdottypeI(argv_4.tab, &RTYPE_syscall_Errno, (internal_abi_Type *)&RTYPE_error);
          }

          v20 = *(_DWORD *)argv_4.data;
        }
      }

      a2 = (uintptr)&v20;
      syscall_RawSyscall(4u, a1, (uintptr)&v20, 4u);
      syscall_Close(a1);
      pid = v16.pid;
    }

    result.pid = pid;
    result.err = 0;
  }

  return result;
}
