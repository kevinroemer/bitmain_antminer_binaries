// net.(*netFD).Close
error_0 __gostk net__ptr_netFD_Close(net_netFD_0 *fd)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  interface__0 obj; // [sp+4h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  obj._type = &RTYPE__ptr_net_netFD;
  obj.data = fd;
  runtime_SetFinalizer(obj, 0);
  state_low = SLOBYTE(fd->pfd.fdmu.state);
  return internal_poll__ptr_FD_Close(&fd->pfd);
}
