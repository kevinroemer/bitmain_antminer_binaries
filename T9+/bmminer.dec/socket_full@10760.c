bool __fastcall socket_full(pool *pool, int wait)
{
  int sock; // r0
  __time_t v3; // r1
  fd_set *p_tv_usec; // r3
  timeval timeout; // [sp+8h] [bp-88h] BYREF
  fd_set rd; // [sp+10h] [bp-80h] BYREF

  sock = pool->sock;
  v3 = wait & ~(wait >> 31);
  p_tv_usec = (fd_set *)&timeout.tv_usec;
  do
  {
    p_tv_usec->fds_bits[1] = 0;
    p_tv_usec = (fd_set *)((char *)p_tv_usec + 4);
  }
  while ( p_tv_usec != (fd_set *)&rd.fds_bits[31] );

  timeout.tv_sec = v3;
  timeout.tv_usec = 0;
  rd.fds_bits[sock / 32] |= 1 << (sock % 32);
  return select(sock + 1, &rd, nullptr, nullptr, &timeout) > 0;
}
