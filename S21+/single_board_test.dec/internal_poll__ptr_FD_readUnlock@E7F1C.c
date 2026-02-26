// internal/poll.(*FD).readUnlock
void __gostk internal_poll__ptr_FD_readUnlock(internal_poll_FD *fd)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(fd->fdmu.state);
  if ( internal_poll__ptr_fdMutex_rwunlock(&fd->fdmu, 1) )
  {
    internal_poll__ptr_FD_destroy(fd);
  }
}
