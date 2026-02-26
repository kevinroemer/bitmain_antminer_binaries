// net.(*netFD).SetWriteDeadline
error_0 __gostk net__ptr_netFD_SetWriteDeadline(net_netFD_0 *fd, time_Time t)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  time_Time v5; // [sp+8h] [bp-34h]

  v3 = *(_DWORD *)(v2 + 8);
  state_low = SLOBYTE(fd->pfd.fdmu.state);
  ((void (*)(void))loc_8F0AC)();
  ((void (*)(void))loc_8F0AC)();
  return internal_poll_setDeadlineImpl(&fd->pfd, v5, 119);
}
