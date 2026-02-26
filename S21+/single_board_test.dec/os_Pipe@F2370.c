// os.Pipe
// local variable allocation has failed, the output may be wrong!
retval_F2370 __gostk os_Pipe()
{
  void **v0; // r8
  int v1; // r10
  int v2; // r1
  os_SyscallError *p_os_SyscallError; // r0
  void *data; // r1
  _slice_int p; // [sp+4h] [bp-2Ch]
  error_0 nonBlocking; // [sp+14h] [bp-1Ch]
  os_File_0 *v7; // [sp+18h] [bp-18h]
  int fd[2]; // [sp+1Ch] [bp-14h] BYREF
  error_0 e_tab; // [sp+24h] [bp-Ch] OVERLAPPED
  os_File_0 *v10; // [sp+2Ch] [bp-4h]
  retval_F2370 r; // [sp+34h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, int *))loc_8ECC8)(0, fd);
  p.array = fd;
  *(_QWORD *)&p.len = 8589934594LL;
  nonBlocking = syscall_Pipe2(p, 524288);
  if ( nonBlocking.tab )
  {
    e_tab = nonBlocking;
    p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
    p_os_SyscallError->Syscall.len = 5;
    p_os_SyscallError->Syscall.str = (uint8 *)"pipe2";
    p_os_SyscallError->Err.tab = e_tab.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      data = e_tab.data;
      *v0 = e_tab.data;
    }
    else
    {
      data = e_tab.data;
    }

    p_os_SyscallError->Err.data = data;
    r.r = nullptr;
    r.w = nullptr;
    r.err.tab = (internal_abi_ITab *)"`]-";
    r.err.data = p_os_SyscallError;
  }
  else
  {
    v10 = os_newFile(fd[0], (string)(*(unsigned int *)"\v\x89" | 0x200000000LL), 2, 0);
    v7 = os_newFile(fd[1], (string)(*(unsigned int *)"\r\x89" | 0x200000000LL), 2, 0);
    r.r = v10;
    r.w = v7;
    r.err.tab = nullptr;
    r.err.data = nullptr;
  }

  return r;
}
