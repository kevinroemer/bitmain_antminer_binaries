// syscall.Socket
retval_CBEE0 __gostk syscall_Socket(int domain, int typ, int proto)
{
  int v3; // r10
  int v4; // r1
  retval_CBEE0 result; // [sp+2Ch] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( domain != 10 || !syscall_SocketDisableIPv6 )
  {
    return syscall_socket(domain, typ, proto);
  }

  result.fd = -1;
  result.err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
  result.err.data = "a";
  return result;
}
