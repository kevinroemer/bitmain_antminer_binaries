// net.sockaddrToIP
net_Addr_0 __gostk net_sockaddrToIP(syscall_Sockaddr_0 sa)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  uint32 Hash; // r1
  int v5; // r11
  net_IPAddr *p_net_IPAddr; // r0
  uint8 *v7; // r2
  string v8; // kr00_8
  net_IPAddr *v9; // r0
  uint8 *v10; // r1
  uint8 *str; // r2
  net_Addr_0 result; // [sp+2Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !sa.tab )
  {
    goto LABEL_x504;
  }

  Hash = sa.tab->Hash;
  if ( Hash == 544832125 )
  {
    if ( (RTYPE **)sa.tab == go_itab__ptr_syscall_SockaddrInet4_comma_syscall_Sockaddr )
    {
      v5 = *(char *)sa.data;
      p_net_IPAddr = (net_IPAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_IPAddr);
      p_net_IPAddr->IP.len = 4;
      p_net_IPAddr->IP.cap = 4;
      v7 = (uint8 *)sa.data + 4;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v1 = v7;
      }

      p_net_IPAddr->IP.array = v7;
      result.tab = (internal_abi_ITab *)go_itab__ptr_net_IPAddr_comma_net_Addr;
      result.data = p_net_IPAddr;
      return result;
    }

LABEL_x504:
    result.tab = nullptr;
    result.data = nullptr;
    return result;
  }

  if ( Hash != 1912254522 || (RTYPE **)sa.tab != go_itab__ptr_syscall_SockaddrInet6_comma_syscall_Sockaddr )
  {
    goto LABEL_x504;
  }

  v8 = net__ptr_ipv6ZoneCache_name(&net_zoneCache, *((_DWORD *)sa.data + 1));
  v9 = (net_IPAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_IPAddr);
  v9->IP.len = 16;
  v9->IP.cap = 16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v10 = (uint8 *)sa.data + 8;
    *v1 = (uint8 *)sa.data + 8;
    str = v8.str;
    v1[1] = v8.str;
  }
  else
  {
    v10 = (uint8 *)sa.data + 8;
    str = v8.str;
  }

  v9->IP.array = v10;
  v9->Zone.len = v8.len;
  v9->Zone.str = str;
  result.tab = (internal_abi_ITab *)go_itab__ptr_net_IPAddr_comma_net_Addr;
  result.data = v9;
  return result;
}
