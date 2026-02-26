// net.(*conn).Read
retval_1CF318 __gostk net__ptr_conn_Read(net_conn_1 *c, _slice_uint8 b)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r0
  int n; // r1
  void *data; // r2
  int v8; // r3
  net_OpError *p_net_OpError; // r0
  net_conn_1 *v10; // r1
  uint8 *str; // r2
  uint8 *v12; // r2
  net_netFD_0 *fd; // r1
  internal_abi_ITab *v14; // r2
  uint8 *v15; // r1
  void *v16; // r2
  bool p_8; // [sp+10h] [bp-1Ch]
  retval_1C52C0 v18; // [sp+14h] [bp-18h]
  retval_1CF318 result; // [sp+40h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( c && c->fd )
  {
    v18 = net__ptr_netFD_Read(c->fd, b);
    tab = v18.err.tab;
    n = v18.n;
    data = v18.err.data;
    if ( v18.err.tab )
    {
      if ( io_EOF.tab == v18.err.tab )
      {
        p_8 = runtime_ifaceeq(v18.err.tab, v18.err.data, io_EOF.data);
        n = v18.n;
        data = v18.err.data;
        v8 = !p_8;
        tab = v18.err.tab;
      }
      else
      {
        v8 = 1;
      }

      if ( v8 )
      {
        p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
        p_net_OpError->Op.len = 4;
        p_net_OpError->Op.str = (uint8 *)"read";
        v10 = c;
        str = c->fd->net.str;
        p_net_OpError->Net.len = c->fd->net.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v2 = str;
        }

        p_net_OpError->Net.str = str;
        v12 = (uint8 *)v10->fd->laddr.data;
        p_net_OpError->Source.tab = v10->fd->laddr.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v2 = v12;
        }

        p_net_OpError->Source.data = v12;
        fd = v10->fd;
        v14 = fd->raddr.tab;
        v15 = (uint8 *)fd->raddr.data;
        p_net_OpError->Addr.tab = v14;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v15;
          v16 = v18.err.data;
          v2[1] = (uint8 *)v18.err.data;
        }
        else
        {
          v16 = v18.err.data;
        }

        p_net_OpError->Addr.data = v15;
        p_net_OpError->Err.tab = v18.err.tab;
        p_net_OpError->Err.data = v16;
        n = v18.n;
        data = p_net_OpError;
        tab = (internal_abi_ITab *)"`]-";
      }
    }

    result._r0 = n;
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
