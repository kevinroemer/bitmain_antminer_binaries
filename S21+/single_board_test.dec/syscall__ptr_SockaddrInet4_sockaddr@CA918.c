// syscall.(*SockaddrInet4).sockaddr
retval_CA918 __gostk syscall__ptr_SockaddrInet4_sockaddr(syscall_SockaddrInet4 *sa)
{
  uint8 v1; // r2
  uint8 v2; // r3
  uint8 v3; // r4
  retval_CA918 result; // [sp+8h] [bp+8h]

  if ( sa->Port <= 65535u )
  {
    sa->raw.Family = 2;
    LOBYTE(sa->raw.Port) = BYTE1(sa->Port);
    HIBYTE(sa->raw.Port) = sa->Port;
    v1 = sa->Addr[1];
    v2 = sa->Addr[2];
    v3 = sa->Addr[3];
    sa->raw.Addr[0] = sa->Addr[0];
    sa->raw.Addr[1] = v1;
    sa->raw.Addr[2] = v2;
    sa->raw.Addr[3] = v3;
    result._r0 = &sa->raw;
    result._r1 = 16;
    result._r2.tab = nullptr;
    result._r2.data = nullptr;
  }
  else
  {
    result._r0 = nullptr;
    result._r1 = 0;
    result._r2.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result._r2.data = &unk_374734;
  }

  return result;
}
