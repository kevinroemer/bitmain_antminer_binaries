bool __cdecl socket_full(pool *pool, int wait)
{
  int v2; // r3
  __time_t waita; // [sp+8h] [bp-A4h]
  fd_set rd; // [sp+14h] [bp-98h] BYREF
  timeval timeout; // [sp+94h] [bp-18h] BYREF
  fd_set *__arr; // [sp+9Ch] [bp-10h]
  int sock; // [sp+A0h] [bp-Ch]
  unsigned int __i; // [sp+A4h] [bp-8h]

  waita = wait;
  sock = pool->sock;
  if ( wait < 0 )
  {
    waita = 0;
  }

  __arr = &rd;
  for ( __i = 0; __i <= 31; ++__i )
  {
    __arr->fds_bits[__i] = 0;
  }

  LOBYTE(v2) = sock & 0x1F;
  if ( sock <= 0 )
  {
    v2 = -(-sock & 0x1F);
  }

  rd.fds_bits[sock / 32] |= 1 << v2;
  timeout.tv_usec = 0;
  timeout.tv_sec = waita;
  return select(sock + 1, &rd, nullptr, nullptr, &timeout) > 0;
}
