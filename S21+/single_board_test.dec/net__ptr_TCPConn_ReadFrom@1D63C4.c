// net.(*TCPConn).ReadFrom
retval_1D63C4 __gostk net__ptr_TCPConn_ReadFrom(net_TCPConn_0 *c, io_Reader_0 r)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r0
  unsigned int r0; // r1
  void *data; // r2
  unsigned int r0_high; // r3
  int v9; // r4
  net_OpError *p_net_OpError; // r0
  net_TCPConn_0 *v11; // r1
  uint8 *str; // r2
  uint8 *v13; // r2
  net_netFD_0 *fd; // r1
  internal_abi_ITab *v15; // r2
  uint8 *v16; // r1
  void *v17; // r2
  retval_1D7174 v18; // [sp+10h] [bp-20h]
  unsigned int v19; // [sp+20h] [bp-10h]
  retval_1D63C4 result; // [sp+40h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( c->conn.fd )
  {
    v18 = net__ptr_TCPConn_readFrom(c, r);
    tab = v18._r1.tab;
    r0 = v18._r0;
    data = v18._r1.data;
    r0_high = HIDWORD(v18._r0);
    if ( v18._r1.tab )
    {
      v19 = v18._r0;
      if ( io_EOF.tab == v18._r1.tab )
      {
        LOBYTE(v18._r0) = runtime_ifaceeq(v18._r1.tab, v18._r1.data, io_EOF.data);
        r0 = v19;
        data = v18._r1.data;
        r0_high = HIDWORD(v18._r0);
        v9 = LOBYTE(v18._r0) ^ 1;
        tab = v18._r1.tab;
      }
      else
      {
        v9 = 1;
      }

      if ( v9 )
      {
        p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
        p_net_OpError->Op.len = 8;
        p_net_OpError->Op.str = (uint8 *)"readfrom";
        v11 = c;
        str = c->conn.fd->net.str;
        p_net_OpError->Net.len = c->conn.fd->net.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v2 = str;
        }

        p_net_OpError->Net.str = str;
        v13 = (uint8 *)v11->conn.fd->laddr.data;
        p_net_OpError->Source.tab = v11->conn.fd->laddr.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v2 = v13;
        }

        p_net_OpError->Source.data = v13;
        fd = v11->conn.fd;
        v15 = fd->raddr.tab;
        v16 = (uint8 *)fd->raddr.data;
        p_net_OpError->Addr.tab = v15;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v16;
          v17 = v18._r1.data;
          v2[1] = (uint8 *)v18._r1.data;
        }
        else
        {
          v17 = v18._r1.data;
        }

        p_net_OpError->Addr.data = v16;
        p_net_OpError->Err.tab = v18._r1.tab;
        p_net_OpError->Err.data = v17;
        r0 = v19;
        r0_high = HIDWORD(v18._r0);
        data = p_net_OpError;
        tab = (internal_abi_ITab *)"`]-";
      }
    }

    result._r0 = __PAIR64__(r0_high, r0);
    result._r1.tab = tab;
    result._r1.data = data;
  }
  else
  {
    result._r0 = 0;
    result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result._r1.data = &unk_374734;
  }

  return result;
}
