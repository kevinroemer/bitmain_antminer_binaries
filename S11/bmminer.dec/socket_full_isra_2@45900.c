bool __fastcall socket_full_isra_2(int a1, int a2)
{
  fd_set *p_tv_usec; // r3
  int v3; // r7
  int v4; // r4
  int v5; // r4
  struct timeval timeout; // [sp+8h] [bp-8Ch] BYREF
  fd_set readfds; // [sp+10h] [bp-84h] BYREF

  p_tv_usec = (fd_set *)&timeout.tv_usec;
  do
  {
    p_tv_usec->__fds_bits[1] = 0;
    p_tv_usec = (fd_set *)((char *)p_tv_usec + 4);
  }
  while ( p_tv_usec != (fd_set *)&readfds.__fds_bits[31] );

  LOBYTE(v3) = a1 & 0x1F;
  v4 = (a1 + 31) & (a1 >> 31);
  if ( a1 >= 0 )
  {
    v4 = a1;
  }

  v5 = v4 >> 5;
  if ( a1 <= 0 )
  {
    v3 = -(-a1 & 0x1F);
  }

  timeout.tv_usec = 0;
  timeout.tv_sec = a2 & ~(a2 >> 31);
  readfds.__fds_bits[v5] |= 1 << v3;
  return select(a1 + 1, &readfds, nullptr, nullptr, &timeout) > 0;
}
