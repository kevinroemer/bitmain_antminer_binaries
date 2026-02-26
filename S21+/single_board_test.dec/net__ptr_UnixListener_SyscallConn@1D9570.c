// net.(*UnixListener).SyscallConn
retval_1D9570 __gostk net__ptr_UnixListener_SyscallConn(net_UnixListener_0 *l)
{
  net_netFD_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_rawListener *p_net_rawListener; // r1
  net_netFD *v5; // r0
  net_netFD_0 *fd; // [sp+10h] [bp-4h]
  retval_1D9570 result; // [sp+1Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( l && l->fd )
  {
    fd = l->fd;
    p_net_rawListener = (net_rawListener *)runtime_newobject((internal_abi_Type *)&RTYPE_net_rawListener);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v5 = (net_netFD *)fd;
      *v1 = fd;
    }
    else
    {
      v5 = (net_netFD *)fd;
    }

    p_net_rawListener->rawConn.fd = v5;
    result._r0.tab = (internal_abi_ITab *)go_itab__ptr_net_rawListener_comma_syscall_RawConn;
    result._r0.data = p_net_rawListener;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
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
