// internal/poll.(*FD).SetBlocking
error_0 __gostk internal_poll__ptr_FD_SetBlocking(internal_poll_FD *fd)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  internal_poll_FD *v4; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  _DWORD v7[2]; // [sp+18h] [bp-Ch] BYREF
  void (**v8)(void); // [sp+20h] [bp-4h]
  error_0 result; // [sp+2Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v8 = nullptr;
  state_low = SLOBYTE(fd->fdmu.state);
  if ( internal_poll__ptr_fdMutex_incref(&fd->fdmu) )
  {
    v4 = fd;
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    v4 = fd;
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
    v7[0] = internal_poll__ptr_FD_SetBlocking_deferwrap1;
    v7[1] = v4;
    v8 = (void (**)(void))v7;
    sync_atomic_StoreUint32();
    result = syscall_SetNonblock(fd->Sysfd, 0);
    (*v8)();
  }

  return result;
}
