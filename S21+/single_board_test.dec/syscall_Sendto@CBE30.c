// syscall.Sendto
error_0 __gostk syscall_Sendto(int fd, _slice_uint8 p, int flags, syscall_Sockaddr_0 to)
{
  int v4; // r10
  int v5; // r1
  unsigned int addrlen; // r1
  void *v7; // r0
  void *buf; // [sp+8h] [bp-20h]
  unsigned int buf_4; // [sp+Ch] [bp-1Ch]
  error_0 buf_8; // [sp+10h] [bp-18h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( !to.tab )
  {
    addrlen = 0;
    v7 = nullptr;
    return syscall_sendto(fd, p, flags, v7, addrlen);
  }

  ((void (*)(void))to.tab->Fun[0])();
  if ( !buf_8.tab )
  {
    v7 = buf;
    addrlen = buf_4;
    return syscall_sendto(fd, p, flags, v7, addrlen);
  }

  return buf_8;
}
