// net.sockaddrToTCP
net_Addr_0 __gostk net_sockaddrToTCP(syscall_Sockaddr_0 sa)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  uint32 Hash; // r1
  int v5; // r11
  net_TCPAddr *p_net_TCPAddr; // r0
  signed __int32 *data; // r2
  uint8 *v8; // r3
  string v9; // kr00_8
  net_TCPAddr *v10; // r0
  uint8 *v11; // r1
  uint8 *str; // r1
  net_Addr_0 result; // [sp+2Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !sa.tab )
  {
    goto LABEL_x6FF0;
  }

  Hash = sa.tab->Hash;
  if ( Hash == 544832125 )
  {
    if ( (RTYPE **)sa.tab == go_itab__ptr_syscall_SockaddrInet4_comma_syscall_Sockaddr )
    {
      v5 = *(char *)sa.data;
      p_net_TCPAddr = (net_TCPAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_TCPAddr);
      p_net_TCPAddr->IP.len = 4;
      p_net_TCPAddr->IP.cap = 4;
      data = (signed __int32 *)sa.data;
      v8 = (uint8 *)sa.data + 4;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v1 = v8;
      }

      p_net_TCPAddr->IP.array = v8;
      p_net_TCPAddr->Port = *data;
      result.tab = (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_Addr;
      result.data = p_net_TCPAddr;
      return result;
    }

LABEL_x6FF0:
    result.tab = nullptr;
    result.data = nullptr;
    return result;
  }

  if ( Hash != 1912254522 || (RTYPE **)sa.tab != go_itab__ptr_syscall_SockaddrInet6_comma_syscall_Sockaddr )
  {
    goto LABEL_x6FF0;
  }

  v9 = net__ptr_ipv6ZoneCache_name(&net_zoneCache, *((_DWORD *)sa.data + 1));
  v10 = (net_TCPAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_TCPAddr);
  v10->IP.len = 16;
  v10->IP.cap = 16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v11 = (uint8 *)sa.data + 8;
    *v1 = (uint8 *)sa.data + 8;
  }
  else
  {
    v11 = (uint8 *)sa.data + 8;
  }

  v10->IP.array = v11;
  v10->Port = *(_DWORD *)sa.data;
  v10->Zone.len = v9.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = v9.str;
    *v1 = v9.str;
  }
  else
  {
    str = v9.str;
  }

  v10->Zone.str = str;
  result.tab = (internal_abi_ITab *)go_itab__ptr_net_TCPAddr_comma_net_Addr;
  result.data = v10;
  return result;
}
