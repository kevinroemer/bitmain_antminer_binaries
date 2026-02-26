// net.(*UnixConn).CloseWrite
error_0 __gostk net__ptr_UnixConn_CloseWrite(net_UnixConn_0 *c)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_OpError *p_net_OpError; // r0
  net_UnixConn_0 *v5; // r1
  uint8 *str; // r2
  uint8 *data; // r2
  net_netFD_0 *fd; // r1
  internal_abi_ITab *tab; // r2
  uint8 *v10; // r1
  void *v11; // r2
  error_0 v12; // [sp+Ch] [bp-10h]
  error_0 result; // [sp+24h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( c->conn.fd )
  {
    v12 = net__ptr_netFD_shutdown(c->conn.fd, 1);
    if ( v12.tab )
    {
      p_net_OpError = (net_OpError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
      p_net_OpError->Op.len = 5;
      p_net_OpError->Op.str = (uint8 *)"close";
      v5 = c;
      str = c->conn.fd->net.str;
      p_net_OpError->Net.len = c->conn.fd->net.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v1 = str;
      }

      p_net_OpError->Net.str = str;
      data = (uint8 *)v5->conn.fd->laddr.data;
      p_net_OpError->Source.tab = v5->conn.fd->laddr.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v1 = data;
      }

      p_net_OpError->Source.data = data;
      fd = v5->conn.fd;
      tab = fd->raddr.tab;
      v10 = (uint8 *)fd->raddr.data;
      p_net_OpError->Addr.tab = tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v10;
        v11 = v12.data;
        v1[1] = (uint8 *)v12.data;
      }
      else
      {
        v11 = v12.data;
      }

      p_net_OpError->Addr.data = v10;
      p_net_OpError->Err.tab = v12.tab;
      p_net_OpError->Err.data = v11;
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
