// internal/poll.(*FD).SetsockoptInt
error_0 __gostk internal_poll__ptr_FD_SetsockoptInt(internal_poll_FD *fd, int level, int name, int arg)
{
  int v4; // r10
  int v5; // r1
  int state_low; // r11
  internal_poll_FD *v7; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  int Sysfd; // r0
  int val; // [sp+24h] [bp-10h] BYREF
  _DWORD v12[2]; // [sp+28h] [bp-Ch] BYREF
  void (**v13)(void); // [sp+30h] [bp-4h]
  error_0 result; // [sp+48h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  v13 = nullptr;
  state_low = SLOBYTE(fd->fdmu.state);
  if ( internal_poll__ptr_fdMutex_incref(&fd->fdmu) )
  {
    v7 = fd;
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    v7 = fd;
    if ( fd->isFile )
    {
      tab = internal_poll_ErrFileClosing.tab;
      data = (internal_godebug_runtimeStderr *)internal_poll_ErrFileClosing.data;
    }
    else
    {
      tab = (internal_abi_ITab *)"`]-";
      data = &internal_godebug_stderr;
    }
  }

  if ( tab )
  {
    result.tab = tab;
    result.data = data;
  }
  else
  {
    v12[0] = internal_poll__ptr_FD_SetsockoptInt_deferwrap1;
    v12[1] = v7;
    v13 = (void (**)(void))v12;
    Sysfd = v7->Sysfd;
    val = arg;
    result = syscall_setsockopt(Sysfd, level, name, &val, 4u);
    (*v13)();
  }

  return result;
}
