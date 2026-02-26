// net.sockaddrToUnixpacket
net_Addr_0 __gostk net_sockaddrToUnixpacket(syscall_Sockaddr_0 sa)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_UnixAddr *p_net_UnixAddr; // r0
  uint8 *v5; // r1
  net_Addr_0 result; // [sp+1Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (RTYPE **)sa.tab == go_itab__ptr_syscall_SockaddrUnix_comma_syscall_Sockaddr )
  {
    p_net_UnixAddr = (net_UnixAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_UnixAddr);
    v5 = *(uint8 **)sa.data;
    p_net_UnixAddr->Name.len = *((_DWORD *)sa.data + 1);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v1 = v5;
    }

    p_net_UnixAddr->Name.str = v5;
    p_net_UnixAddr->Net.len = 10;
    p_net_UnixAddr->Net.str = (uint8 *)"unixpacket";
    result.tab = (internal_abi_ITab *)go_itab__ptr_net_UnixAddr_comma_net_Addr;
    result.data = p_net_UnixAddr;
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
