// net.ipToSockaddr
retval_1DAC70 __gostk net_ipToSockaddr(int family, net_IP ip, int port, string zone)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r0
  int v8; // r0
  void *v9; // r3
  net_AddrError *p_net_AddrError; // r0
  uint8 *v11; // r1
  int v12; // r0
  int v13; // r0
  void *v14; // r3
  string v15; // [sp+10h] [bp-C8h]
  internal_abi_ITab *err_tab; // [sp+58h] [bp-80h]
  internal_abi_ITab *err; // [sp+5Ch] [bp-7Ch]
  _BYTE v18[52]; // [sp+64h] [bp-74h] BYREF
  _BYTE v19[52]; // [sp+98h] [bp-40h] BYREF
  uint8 *str; // [sp+CCh] [bp-Ch]
  syscall_SockaddrInet6 *p_syscall_SockaddrInet6; // [sp+D0h] [bp-8h]
  syscall_SockaddrInet4 *p_syscall_SockaddrInet4; // [sp+D4h] [bp-4h]
  retval_1DAC70 result; // [sp+F8h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( family == 2 )
  {
    p_syscall_SockaddrInet4 = (syscall_SockaddrInet4 *)runtime_newobject((internal_abi_Type *)&RTYPE_syscall_SockaddrInet4);
    err = net_ipToSockaddrInet4(ip, port)._r1.tab;
    v12 = ((int (*)(void))loc_8F0A4)();
    v13 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0A4)(v12, v19, v18);
    ((void (__fastcall *)(int, _BYTE *, syscall_SockaddrInet4 *))loc_8F0A4)(v13, v18, p_syscall_SockaddrInet4);
    if ( err )
    {
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1.tab = err;
      result._r1.data = v14;
    }
    else
    {
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_syscall_SockaddrInet4_comma_syscall_Sockaddr;
      result._r0.data = p_syscall_SockaddrInet4;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }

  else if ( family == 10 )
  {
    p_syscall_SockaddrInet6 = (syscall_SockaddrInet6 *)runtime_newobject((internal_abi_Type *)&RTYPE_syscall_SockaddrInet6);
    err_tab = net_ipToSockaddrInet6(ip, port, zone)._r1.tab;
    v7 = ((int (*)(void))loc_8F06C)();
    v8 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F06C)(v7, v18, v19);
    ((void (__fastcall *)(int, _BYTE *, syscall_SockaddrInet6 *))loc_8F06C)(v8, v19, p_syscall_SockaddrInet6);
    if ( err_tab )
    {
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1.tab = err_tab;
      result._r1.data = v9;
    }
    else
    {
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_syscall_SockaddrInet6_comma_syscall_Sockaddr;
      result._r0.data = p_syscall_SockaddrInet6;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }
  else
  {
    v15 = net_IP_String(ip);
    str = v15.str;
    p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
    p_net_AddrError->Err.len = 22;
    p_net_AddrError->Err.str = (uint8 *)"invalid address family";
    p_net_AddrError->Addr.len = v15.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v11 = str;
      *v4 = str;
    }
    else
    {
      v11 = str;
    }

    p_net_AddrError->Addr.str = v11;
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = p_net_AddrError;
  }

  return result;
}
