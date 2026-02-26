// net.srcAddrs
_slice_net_netip_Addr __gostk net_srcAddrs(_slice_net_IPAddr addrs)
{
  int v1; // r10
  int v2; // r1
  signed __int32 j; // r0
  int v4; // r2
  net_IPAddr *v5; // r4
  signed __int32 cap; // r6
  uint8 *array; // r7
  net_UDPAddr *raddr; // r8
  __int32 len; // r5
  uint8 *str; // r4
  net_UDPConn_0 *r0; // r2
  net_netFD_0 *fd; // r3
  internal_abi_Type **tab; // r4
  void *data; // r3
  _slice_uint8 *v15; // r3
  int v16; // r0
  retval_1D8994 v17; // [sp+14h] [bp-54h]
  int i; // [sp+28h] [bp-40h]
  int v19; // [sp+2Ch] [bp-3Ch]
  net_netip_Addr *v20; // [sp+38h] [bp-30h]
  _BYTE v21[20]; // [sp+3Ch] [bp-2Ch] BYREF
  _BYTE v22[20]; // [sp+50h] [bp-18h] BYREF
  net_UDPAddr *p_net_UDPAddr; // [sp+64h] [bp-4h]
  _slice_net_netip_Addr result; // [sp+78h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  v20 = (net_netip_Addr *)runtime_makeslice((internal_abi_Type *)&RTYPE_net_netip_Addr, addrs.len, addrs.len);
  p_net_UDPAddr = (net_UDPAddr *)runtime_newobject((internal_abi_Type *)&RTYPE_net_UDPAddr);
  ((void (*)(void))loc_8F0A4)();
  for ( j = 0; addrs.len > j; j = i + 1 )
  {
    v4 = 5 * j;
    v5 = &addrs.array[j];
    cap = v5->IP.cap;
    array = v5->IP.array;
    raddr = p_net_UDPAddr;
    p_net_UDPAddr->IP.len = v5->IP.len;
    raddr->IP.cap = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      raddr->IP.array = array;
      raddr->IP.len = (signed __int32)raddr->IP.array;
    }

    i = j;
    v19 = v4;
    raddr->IP.array = array;
    len = v5->Zone.len;
    str = v5->Zone.str;
    raddr->Zone.len = len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      raddr->IP.array = str;
      raddr->IP.len = (signed __int32)raddr->Zone.str;
    }

    raddr->Zone.str = str;
    v17 = net_DialUDP((string)(*(unsigned int *)" \x8A0" | 0x300000000LL), nullptr, raddr);
    if ( !v17._r1.tab )
    {
      r0 = v17._r0;
      fd = v17._r0->conn.fd;
      if ( v17._r0->conn.fd )
      {
        tab = (internal_abi_Type **)fd->laddr.tab;
        data = fd->laddr.data;
      }
      else
      {
        tab = nullptr;
      }

      if ( tab == go_itab__ptr_net_UDPAddr_comma_net_Addr )
      {
        ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v21);
        net_netip_AddrFromSlice(*v15);
        v16 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v16, v21, v22);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Addr, (char *)v20 + 4 * v19, v22);
        }

        ((void (*)(void))loc_8F0AC)();
        r0 = v17._r0;
      }

      net__ptr_conn_Close(&r0->conn);
    }
  }

  result.array = v20;
  result.len = addrs.len;
  result.cap = addrs.len;
  return result;
}
