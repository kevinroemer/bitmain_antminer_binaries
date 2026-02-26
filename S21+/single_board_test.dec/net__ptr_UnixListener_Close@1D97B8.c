// net.(*UnixListener).Close
error_0 __gostk net__ptr_UnixListener_Close(net_UnixListener_0 *l)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_OpError *p_net_OpError; // r0
  net_UnixListener_0 *v5; // r1
  uint8 *str; // r2
  net_netFD_0 *fd; // r1
  internal_abi_ITab *tab; // r2
  uint8 *data; // r1
  void *v10; // r2
  error_0 v11; // [sp+8h] [bp-10h]
  error_0 result; // [sp+20h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( l && l->fd )
  {
    v11 = net__ptr_UnixListener_close(l);
    if ( v11.tab )
    {
      p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
      p_net_OpError->Op.len = 5;
      p_net_OpError->Op.str = (uint8 *)"close";
      v5 = l;
      str = l->fd->net.str;
      p_net_OpError->Net.len = l->fd->net.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v1 = str;
      }

      p_net_OpError->Net.str = str;
      p_net_OpError->Source.tab = nullptr;
      p_net_OpError->Source.data = nullptr;
      fd = v5->fd;
      tab = fd->laddr.tab;
      data = (uint8 *)fd->laddr.data;
      p_net_OpError->Addr.tab = tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = data;
        v10 = v11.data;
        v1[1] = (uint8 *)v11.data;
      }
      else
      {
        v10 = v11.data;
      }

      p_net_OpError->Addr.data = data;
      p_net_OpError->Err.tab = v11.tab;
      p_net_OpError->Err.data = v10;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = p_net_OpError;
    }
    else
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
  }
  else
  {
    result.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result.data = &unk_374734;
  }

  return result;
}
