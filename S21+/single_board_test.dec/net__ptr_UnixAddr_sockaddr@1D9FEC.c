// net.(*UnixAddr).sockaddr
retval_1D9FEC __gostk net__ptr_UnixAddr_sockaddr(net_UnixAddr *a, int family)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  syscall_SockaddrUnix *p_syscall_SockaddrUnix; // r0
  uint8 *str; // r1
  retval_1D9FEC result; // [sp+1Ch] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( a )
  {
    p_syscall_SockaddrUnix = (syscall_SockaddrUnix *)runtime_newobject((internal_abi_Type *)&RTYPE_syscall_SockaddrUnix);
    str = a->Name.str;
    p_syscall_SockaddrUnix->Name.len = a->Name.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v2 = str;
    }

    p_syscall_SockaddrUnix->Name.str = str;
    result._r0.tab = (internal_abi_ITab *)go_itab__ptr_syscall_SockaddrUnix_comma_syscall_Sockaddr;
    result._r0.data = p_syscall_SockaddrUnix;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
