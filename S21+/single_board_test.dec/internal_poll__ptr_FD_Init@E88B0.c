// internal/poll.(*FD).Init
error_0 __gostk internal_poll__ptr_FD_Init(internal_poll_FD *fd, string net, bool pollable)
{
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  error_0 v6; // r0
  error_0 result; // [sp+28h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  state_low = SLOBYTE(fd->fdmu.state);
  if ( net.len == 4 && *net.str == 102 && __PAIR64__(net.str[2], net.str[1]) == 463856468073LL && net.str[3] == 101 )
  {
    fd->isFile = 1;
  }

  if ( pollable )
  {
    v6 = internal_poll__ptr_pollDesc_init(&fd->pd, fd);
    if ( v6.tab )
    {
      fd->isBlocking = 1;
    }

    return v6;
  }
  else
  {
    fd->isBlocking = 1;
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
