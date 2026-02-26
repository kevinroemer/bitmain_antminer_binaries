// net.setDefaultMulticastSockopts
error_0 __gostk net_setDefaultMulticastSockopts(int s)
{
  void **v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *v4; // r0
  os_SyscallError *v5; // r1
  os_SyscallError *p_os_SyscallError; // r0
  void *data; // r1
  error_0 v8; // [sp+18h] [bp-14h]
  int val; // [sp+20h] [bp-Ch] BYREF
  error_0 v10; // [sp+24h] [bp-8h]
  error_0 result; // [sp+34h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  val = 1;
  v8 = syscall_setsockopt(s, 1, 2, &val, 4u);
  if ( v8.tab )
  {
    v10 = v8;
    p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
    p_os_SyscallError->Syscall.len = 10;
    p_os_SyscallError->Syscall.str = (uint8 *)"setsockopt";
    p_os_SyscallError->Err.tab = v10.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      data = v10.data;
      *v1 = v10.data;
    }
    else
    {
      data = v10.data;
    }

    p_os_SyscallError->Err.data = data;
    v5 = p_os_SyscallError;
    v4 = (internal_abi_ITab *)"`]-";
  }
  else
  {
    v4 = nullptr;
    v5 = nullptr;
  }

  result.tab = v4;
  result.data = v5;
  return result;
}
