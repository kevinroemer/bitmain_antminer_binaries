// syscall.(*SockaddrUnix).sockaddr
retval_CAA64 __gostk syscall__ptr_SockaddrUnix_sockaddr(syscall_SockaddrUnix *sa)
{
  __int32 len; // r1
  uint8 *str; // r2
  __int32 i; // r3
  unsigned int v4; // r1
  retval_CAA64 result; // [sp+8h] [bp+8h]

  len = sa->Name.len;
  if ( len > 108 )
  {
    result._r0 = nullptr;
    result._r1 = 0;
    result._r2.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result._r2.data = &unk_374734;
  }
  else
  {
    str = sa->Name.str;
    if ( len != 108 || *str == 64 )
    {
      sa->raw.Family = 1;
      for ( i = 0; i < len; ++i )
      {
        sa->raw.Path[i] = str[i];
      }

      if ( len )
      {
        v4 = len + 3;
      }
      else
      {
        v4 = 2;
      }

      if ( sa->raw.Path[0] == 64 || (sa->raw.Path[0], !sa->raw.Path[0]) && v4 > 3 )
      {
        sa->raw.Path[0] = 0;
        --v4;
      }

      result._r0 = &sa->raw;
      result._r1 = v4;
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
  }

  return result;
}
