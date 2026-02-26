// syscall.(*SockaddrLinklayer).sockaddr
retval_CAB68 __gostk syscall__ptr_SockaddrLinklayer_sockaddr(syscall_SockaddrLinklayer *sa)
{
  uint8 *Addr; // r2
  uint8 *v2; // r1
  uint8 v3; // t1
  retval_CAB68 result; // [sp+8h] [bp+8h]

  if ( sa->Ifindex >= 0 )
  {
    sa->raw.Family = 17;
    sa->raw.Protocol = sa->Protocol;
    sa->raw.Ifindex = sa->Ifindex;
    sa->raw.Hatype = sa->Hatype;
    sa->raw.Pkttype = sa->Pkttype;
    sa->raw.Halen = sa->Halen;
    Addr = sa->raw.Addr;
    v2 = sa->Addr;
    do
    {
      v3 = *v2++;
      *Addr++ = v3;
    }
    while ( (int)v2 <= (int)&sa->Addr[7] );

    result._r0 = &sa->raw;
    result._r1 = 20;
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
