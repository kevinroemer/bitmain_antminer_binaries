// internal/poll.(*FD).SetWriteDeadline
error_0 __gostk internal_poll__ptr_FD_SetWriteDeadline(internal_poll_FD *fd, time_Time t)
{
  int v2; // r10
  int v3; // r1
  time_Time v4; // [sp+8h] [bp-20h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F0AC)();
  return internal_poll_setDeadlineImpl(fd, v4, 119);
}
