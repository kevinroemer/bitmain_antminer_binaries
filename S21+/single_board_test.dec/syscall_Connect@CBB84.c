// syscall.Connect
error_0 __gostk syscall_Connect(int fd, syscall_Sockaddr_0 sa)
{
  int v2; // r10
  int v3; // r1
  void *v4; // [sp+8h] [bp-10h]
  unsigned int v5; // [sp+Ch] [bp-Ch]
  error_0 v8; // 0:^10.8

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))sa.tab->Fun[0])();
  if ( v8.tab )
  {
    return v8;
  }
  else
  {
    return syscall_connect(fd, v4, v5);
  }
}
