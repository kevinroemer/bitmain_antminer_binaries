int __cdecl http_tcpclient_recv(int socket, char *lpbuff)
{
  int v2; // r3
  int v3; // r3
  char time_str[24]; // [sp+14h] [bp+Ch] BYREF
  timeval timeout; // [sp+2Ch] [bp+24h] BYREF
  fd_set rd; // [sp+34h] [bp+2Ch] BYREF
  int tmp; // [sp+B4h] [bp+ACh]
  int sel_ret; // [sp+B8h] [bp+B0h]
  fd_set *__arr; // [sp+BCh] [bp+B4h]
  unsigned int __i; // [sp+C0h] [bp+B8h]
  int recvnum; // [sp+C4h] [bp+BCh]
  _DWORD vars0[2]; // [sp+C8h] [bp+C0h] BYREF

  recvnum = 0;
  __arr = &rd;
  for ( __i = 0; __i <= 31; ++__i )
  {
    __arr->__fds_bits[__i] = 0;
  }

  LOBYTE(v2) = socket & 0x1F;
  if ( socket <= 0 )
  {
    v2 = -(-socket & 0x1F);
  }

  vars0[socket / 32 - 37] |= 1 << v2;
  timeout.tv_sec = 20;
  timeout.tv_usec = 0;
  sel_ret = select(socket + 1, &rd, nullptr, nullptr, &timeout);
  if ( sel_ret > 0 )
  {
    LOBYTE(v3) = socket & 0x1F;
    if ( socket <= 0 )
    {
      v3 = -(-socket & 0x1F);
    }

    if ( ((1 << v3) & vars0[socket / 32 - 37]) != 0 )
    {
      memset(time_str, 0, sizeof(time_str));
      get_format_time(time_str);
      printf("prepare recv:%s\n", time_str);
      while ( 1 )
      {
        tmp = recv(socket, &lpbuff[recvnum], 8191 - recvnum, 0);
        if ( tmp <= 0 )
        {
          break;
        }

        recvnum += tmp;
      }
    }
  }

  return recvnum;
}
