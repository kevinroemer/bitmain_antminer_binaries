// syscall.(*SockaddrNetlink).sockaddr
retval_CAC18 __gostk syscall__ptr_SockaddrNetlink_sockaddr(syscall_SockaddrNetlink *sa)
{
  retval_CAC18 result; // [sp+8h] [bp+8h]

  sa->raw.Family = 16;
  sa->raw.Pad = sa->Pad;
  sa->raw.Pid = sa->Pid;
  sa->raw.Groups = sa->Groups;
  result._r0 = &sa->raw;
  result._r1 = 12;
  result._r2.tab = nullptr;
  result._r2.data = nullptr;
  return result;
}
