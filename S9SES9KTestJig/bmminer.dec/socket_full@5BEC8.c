bool __cdecl socket_full(pool *pool, int wait)
{
  __time_t waita; // [sp+8h] [bp+0h]
  fd_set rd; // [sp+14h] [bp+Ch] BYREF
  timeval timeout; // [sp+94h] [bp+8Ch] BYREF
  fd_set *__arr; // [sp+9Ch] [bp+94h]
  int sock; // [sp+A0h] [bp+98h]
  unsigned int __i; // [sp+A4h] [bp+9Ch]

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

  rd.fds_bits[sock / 32] |= 1 << (sock % 32);
  timeout.tv_usec = 0;
  timeout.tv_sec = waita;
  return select(sock + 1, &rd, nullptr, nullptr, &timeout) > 0;
}
