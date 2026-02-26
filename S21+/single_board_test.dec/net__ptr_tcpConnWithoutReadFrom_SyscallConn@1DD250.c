// net.(*tcpConnWithoutReadFrom).SyscallConn
retval_1DD250 __gostk net__ptr_tcpConnWithoutReadFrom_SyscallConn(net_tcpConnWithoutReadFrom_0 *c)
{
  net_netFD_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_Type ***v4; // r1
  internal_abi_ITab *v5; // r0
  internal_abi_ITab *v6; // r1
  net_rawConn *v7; // r2
  void *v8; // r3
  net_rawConn *v9; // r1
  net_netFD *v10; // r0
  internal_abi_Type *typ; // [sp+4h] [bp-10h] BYREF
  net_rawConn *p_net_rawConn; // [sp+8h] [bp-Ch]
  net_netFD_0 *fd; // [sp+10h] [bp-4h]
  retval_1DD250 result; // [sp+1Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(internal_abi_Type ****)(v2 + 16);
  if ( v4 )
  {
    if ( &c == (net_tcpConnWithoutReadFrom_0 **)*v4 )
    {
      *v4 = &typ;
    }
  }

  if ( c->TCPConn->conn.fd )
  {
    fd = c->TCPConn->conn.fd;
    p_net_rawConn = (net_rawConn *)runtime_newobject((internal_abi_Type *)&RTYPE_net_rawConn);
    v9 = p_net_rawConn;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v10 = (net_netFD *)fd;
      *v1 = fd;
    }
    else
    {
      v10 = (net_netFD *)fd;
    }

    v9->fd = v10;
    v5 = (internal_abi_ITab *)go_itab__ptr_net_rawConn_comma_syscall_RawConn;
    v7 = v9;
    v8 = nullptr;
    v6 = nullptr;
  }
  else
  {
    v5 = nullptr;
    v6 = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    v7 = nullptr;
    v8 = &unk_374734;
  }

  result._r0.tab = v5;
  result._r0.data = v7;
  result._r1.tab = v6;
  result._r1.data = v8;
  return result;
}
