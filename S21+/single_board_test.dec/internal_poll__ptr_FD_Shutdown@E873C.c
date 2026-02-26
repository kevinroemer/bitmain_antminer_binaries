// internal/poll.(*FD).Shutdown
error_0 __gostk internal_poll__ptr_FD_Shutdown(internal_poll_FD *fd, int how)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  internal_poll_FD *v5; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  _DWORD v8[2]; // [sp+18h] [bp-Ch] BYREF
  void (**v9)(void); // [sp+20h] [bp-4h]
  error_0 result; // [sp+30h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v9 = nullptr;
  state_low = SLOBYTE(fd->fdmu.state);
  if ( internal_poll__ptr_fdMutex_incref(&fd->fdmu) )
  {
    v5 = fd;
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    v5 = fd;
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
    v8[0] = internal_poll__ptr_FD_Shutdown_deferwrap1;
    v8[1] = v5;
    v9 = (void (**)(void))v8;
    result = syscall_Shutdown(v5->Sysfd, how);
    (*v9)();
  }

  return result;
}
