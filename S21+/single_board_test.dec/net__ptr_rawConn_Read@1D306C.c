// net.(*rawConn).Read
error_0 __gostk net__ptr_rawConn_Read(net_rawConn_1 *c, funcuintptr_bool f)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r3
  net_OpError *p_net_OpError; // r0
  net_rawConn_1 *v8; // r1
  uint8 *str; // r2
  uint8 *v10; // r2
  net_netFD_0 *v11; // r1
  internal_abi_ITab *v12; // r2
  uint8 *v13; // r1
  void *v14; // r2
  error_0 v15; // [sp+Ch] [bp-14h]
  net_netFD_0 *fd; // [sp+1Ch] [bp-4h]
  error_0 result; // [sp+2Ch] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( c && c->fd )
  {
    v15 = internal_poll__ptr_FD_RawRead(&c->fd->pfd, f);
    tab = v15.tab;
    fd = c->fd;
    data = v15.data;
    if ( v15.tab )
    {
      p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
      p_net_OpError->Op.len = 8;
      p_net_OpError->Op.str = (uint8 *)"raw-read";
      v8 = c;
      str = c->fd->net.str;
      p_net_OpError->Net.len = c->fd->net.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = str;
      }

      p_net_OpError->Net.str = str;
      v10 = (uint8 *)v8->fd->laddr.data;
      p_net_OpError->Source.tab = v8->fd->laddr.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = v10;
      }

      p_net_OpError->Source.data = v10;
      v11 = v8->fd;
      v12 = v11->raddr.tab;
      v13 = (uint8 *)v11->raddr.data;
      p_net_OpError->Addr.tab = v12;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v13;
        v14 = v15.data;
        v2[1] = (uint8 *)v15.data;
      }
      else
      {
        v14 = v15.data;
      }

      p_net_OpError->Addr.data = v13;
      p_net_OpError->Err.tab = v15.tab;
      p_net_OpError->Err.data = v14;
      data = p_net_OpError;
      tab = (internal_abi_ITab *)"`]-";
    }

    result.tab = tab;
    result.data = data;
  }
  else
  {
    result.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result.data = &unk_374734;
  }

  return result;
}
