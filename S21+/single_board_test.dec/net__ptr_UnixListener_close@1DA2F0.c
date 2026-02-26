// net.(*UnixListener).close
error_0 __gostk net__ptr_UnixListener_close(net_UnixListener_0 *ln)
{
  int v1; // r10
  int v2; // r1
  int fd_low; // r11
  void (*f[2])(void); // [sp+10h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  f[0] = (void (*)(void))net__ptr_UnixListener_close_func1;
  f[1] = (void (*)(void))ln;
  fd_low = SLOBYTE(ln->fd);
  sync__ptr_Once_Do(&ln->unlinkOnce, f);
  return net__ptr_netFD_Close(ln->fd);
}
