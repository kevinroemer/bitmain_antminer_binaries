// syscall.(*SockaddrInet6).sockaddr
retval_CA9BC __gostk syscall__ptr_SockaddrInet6_sockaddr(syscall_SockaddrInet6 *sa)
{
  uint8 *Addr; // r2
  uint8 *v2; // r1
  uint8 v3; // t1
  retval_CA9BC result; // [sp+8h] [bp+8h]

  if ( sa->Port <= 65535u )
  {
    sa->raw.Family = 10;
    LOBYTE(sa->raw.Port) = BYTE1(sa->Port);
    HIBYTE(sa->raw.Port) = sa->Port;
    sa->raw.Scope_id = sa->ZoneId;
    Addr = sa->raw.Addr;
    v2 = sa->Addr;
    do
    {
      v3 = *v2++;
      *Addr++ = v3;
    }
    while ( (int)v2 <= (int)&sa->Addr[15] );

    result._r0 = &sa->raw;
    result._r1 = 28;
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
