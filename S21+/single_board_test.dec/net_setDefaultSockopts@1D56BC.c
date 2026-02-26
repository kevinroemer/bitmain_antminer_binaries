// net.setDefaultSockopts
error_0 __gostk net_setDefaultSockopts(int s, int family, int sotype, bool ipv6only)
{
  void **v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r0
  int v8; // r1
  internal_abi_ITab *v9; // r0
  os_SyscallError *v10; // r1
  os_SyscallError *p_os_SyscallError; // r0
  void *data; // r1
  error_0 v13; // [sp+18h] [bp-18h]
  int v14; // [sp+20h] [bp-10h] BYREF
  _BOOL4 val; // [sp+24h] [bp-Ch] BYREF
  error_0 v16; // [sp+28h] [bp-8h]
  error_0 result; // [sp+44h] [bp+14h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = family;
  if ( family == 10 )
  {
    v8 = sotype;
    if ( sotype != 3 )
    {
      val = ipv6only;
      syscall_setsockopt(s, 41, 26, &val, 4u);
      v7 = 10;
      v8 = sotype;
    }
  }
  else
  {
    v8 = sotype;
  }

  if ( (v8 == 2 || v8 == 3) && v7 != 1 )
  {
    v14 = 1;
    v13 = syscall_setsockopt(s, 1, 6, &v14, 4u);
    if ( v13.tab )
    {
      v16 = v13;
      p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
      p_os_SyscallError->Syscall.len = 10;
      p_os_SyscallError->Syscall.str = (uint8 *)"setsockopt";
      p_os_SyscallError->Err.tab = v16.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        data = v16.data;
        *v4 = v16.data;
      }
      else
      {
        data = v16.data;
      }

      p_os_SyscallError->Err.data = data;
      v10 = p_os_SyscallError;
      v9 = (internal_abi_ITab *)"`]-";
    }
    else
    {
      v9 = nullptr;
      v10 = nullptr;
    }

    result.tab = v9;
    result.data = v10;
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
