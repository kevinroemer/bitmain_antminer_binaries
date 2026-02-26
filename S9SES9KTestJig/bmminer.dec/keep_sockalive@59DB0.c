void __cdecl keep_sockalive(int fd)
{
  int tcp_keepintvl; // [sp+10h] [bp+8h] BYREF
  int tcp_keepidle; // [sp+14h] [bp+Ch] BYREF
  int tcp_one; // [sp+18h] [bp+10h] BYREF
  int flags; // [sp+1Ch] [bp+14h]

  tcp_one = 1;
  tcp_keepidle = 45;
  tcp_keepintvl = 30;
  flags = fcntl(fd, 3, 0);
  fcntl(fd, 4, flags | 0x800);
  setsockopt(fd, 1, 9, &tcp_one, 4u);
  if ( !opt_delaynet )
  {
    fcntl(fd, 2, 1);
  }

  setsockopt(fd, 6, 1, &tcp_one, 4u);
  setsockopt(fd, 6, 6, &tcp_one, 4u);
  setsockopt(fd, 6, 4, &tcp_keepidle, 4u);
  setsockopt(fd, 6, 5, &tcp_keepintvl, 4u);
}
