// net.(*conn).Write
retval_1CF4FC __gostk net__ptr_conn_Write(net_conn_1 *c, _slice_uint8 b)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r0
  int nn; // r1
  void *data; // r2
  net_OpError *p_net_OpError; // r0
  net_conn_1 *v9; // r1
  uint8 *str; // r2
  uint8 *v11; // r2
  net_netFD_0 *fd; // r1
  internal_abi_ITab *v13; // r2
  uint8 *v14; // r1
  void *v15; // r2
  retval_1C53C0 v16; // [sp+14h] [bp-18h]
  retval_1CF4FC result; // [sp+40h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( c && c->fd )
  {
    v16 = net__ptr_netFD_Write(c->fd, b);
    tab = v16.err.tab;
    nn = v16.nn;
    data = v16.err.data;
    if ( v16.err.tab )
    {
      p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
      p_net_OpError->Op.len = 5;
      p_net_OpError->Op.str = (uint8 *)"write";
      v9 = c;
      str = c->fd->net.str;
      p_net_OpError->Net.len = c->fd->net.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = str;
      }

      p_net_OpError->Net.str = str;
      v11 = (uint8 *)v9->fd->laddr.data;
      p_net_OpError->Source.tab = v9->fd->laddr.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = v11;
      }

      p_net_OpError->Source.data = v11;
      fd = v9->fd;
      v13 = fd->raddr.tab;
      v14 = (uint8 *)fd->raddr.data;
      p_net_OpError->Addr.tab = v13;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v14;
        v15 = v16.err.data;
        v2[1] = (uint8 *)v16.err.data;
      }
      else
      {
        v15 = v16.err.data;
      }

      p_net_OpError->Addr.data = v14;
      p_net_OpError->Err.tab = v16.err.tab;
      p_net_OpError->Err.data = v15;
      nn = v16.nn;
      data = p_net_OpError;
      tab = (internal_abi_ITab *)"`]-";
    }

    result._r0 = nn;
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
