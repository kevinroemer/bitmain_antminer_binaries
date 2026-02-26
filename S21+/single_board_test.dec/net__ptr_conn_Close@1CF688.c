// net.(*conn).Close
error_0 __gostk net__ptr_conn_Close(net_conn_1 *c)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  error_0 v4; // r0
  net_OpError *p_net_OpError; // r0
  net_conn_1 *v6; // r1
  uint8 *str; // r2
  uint8 *data; // r2
  net_netFD_0 *fd; // r1
  internal_abi_ITab *tab; // r2
  uint8 *v11; // r1
  void *v12; // r2
  error_0 v13; // [sp+8h] [bp-10h]
  error_0 result; // [sp+20h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( c && c->fd )
  {
    v13 = net__ptr_netFD_Close(c->fd);
    v4 = v13;
    if ( v13.tab )
    {
      p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
      p_net_OpError->Op.len = 5;
      p_net_OpError->Op.str = (uint8 *)"close";
      v6 = c;
      str = c->fd->net.str;
      p_net_OpError->Net.len = c->fd->net.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v1 = str;
      }

      p_net_OpError->Net.str = str;
      data = (uint8 *)v6->fd->laddr.data;
      p_net_OpError->Source.tab = v6->fd->laddr.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v1 = data;
      }

      p_net_OpError->Source.data = data;
      fd = v6->fd;
      tab = fd->raddr.tab;
      v11 = (uint8 *)fd->raddr.data;
      p_net_OpError->Addr.tab = tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v11;
        v12 = v13.data;
        v1[1] = (uint8 *)v13.data;
      }
      else
      {
        v12 = v13.data;
      }

      p_net_OpError->Addr.data = v11;
      p_net_OpError->Err.tab = v13.tab;
      p_net_OpError->Err.data = v12;
      v4.data = p_net_OpError;
      v4.tab = (internal_abi_ITab *)"`]-";
    }

    return v4;
  }
  else
  {
    result.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result.data = &unk_374734;
  }

  return result;
}
