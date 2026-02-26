// net.sysSocket
retval_1D3748 __gostk net_sysSocket(int family, int sotype, int proto)
{
  void **v3; // r8
  int v4; // r10
  int v5; // r1
  os_SyscallError *p_os_SyscallError; // r0
  void *data; // r1
  retval_CBEE0 v8; // [sp+10h] [bp-14h]
  retval_1D3748 result; // [sp+34h] [bp+10h]

  v5 = *(_DWORD *)(v4 + 8);
  v8 = ((retval_CBEE0 (__gostk *)(int, int, int))*net_socketFunc)(family, sotype | 0x80800u, proto);
  if ( v8.err.tab )
  {
    p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
    p_os_SyscallError->Syscall.len = 6;
    p_os_SyscallError->Syscall.str = (uint8 *)"socket";
    p_os_SyscallError->Err.tab = v8.err.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      data = v8.err.data;
      *v3 = v8.err.data;
    }
    else
    {
      data = v8.err.data;
    }

    p_os_SyscallError->Err.data = data;
    result._r0 = -1;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = p_os_SyscallError;
  }
  else
  {
    result._r0 = v8.fd;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
