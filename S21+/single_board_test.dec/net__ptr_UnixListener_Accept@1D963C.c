// net.(*UnixListener).Accept
retval_1D963C __gostk net__ptr_UnixListener_Accept(net_UnixListener_0 *l)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_OpError *p_net_OpError; // r0
  net_UnixListener_0 *v5; // r1
  uint8 *str; // r2
  internal_abi_ITab *v7; // r2
  void *v8; // r3
  net_netFD_0 *fd; // r1
  internal_abi_ITab *tab; // r4
  uint8 *data; // r1
  void *v12; // r4
  retval_1DA23C v13; // [sp+8h] [bp-14h]
  retval_1D963C result; // [sp+24h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( l && l->fd )
  {
    v13 = net__ptr_UnixListener_accept(l);
    if ( v13._r1.tab )
    {
      p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
      p_net_OpError->Op.len = 6;
      p_net_OpError->Op.str = (uint8 *)"accept";
      v5 = l;
      str = l->fd->net.str;
      p_net_OpError->Net.len = l->fd->net.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v1 = str;
      }

      p_net_OpError->Net.str = str;
      v7 = nullptr;
      p_net_OpError->Source.tab = nullptr;
      v8 = nullptr;
      p_net_OpError->Source.data = nullptr;
      fd = v5->fd;
      tab = fd->laddr.tab;
      data = (uint8 *)fd->laddr.data;
      p_net_OpError->Addr.tab = tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = data;
        v12 = v13._r1.data;
        v1[1] = (uint8 *)v13._r1.data;
      }
      else
      {
        v12 = v13._r1.data;
      }

      p_net_OpError->Addr.data = data;
      p_net_OpError->Err.tab = v13._r1.tab;
      p_net_OpError->Err.data = v12;
      result._r0.tab = v7;
      result._r0.data = v8;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = p_net_OpError;
    }
    else
    {
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_UnixConn_comma_net_Conn;
      result._r0.data = v13._r0;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }
  else
  {
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result._r1.data = &unk_374734;
  }

  return result;
}
