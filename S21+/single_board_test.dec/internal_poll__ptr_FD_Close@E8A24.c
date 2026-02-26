// internal/poll.(*FD).Close
error_0 __gostk internal_poll__ptr_FD_Close(internal_poll_FD *fd)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  internal_poll_FD *v4; // r0
  error_0 v5; // r2
  internal_abi_ITab *tab; // r0
  internal_godebug_runtimeStderr *data; // r1
  error_0 v8; // [sp+8h] [bp-10h]
  error_0 result; // [sp+20h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(fd->fdmu.state);
  if ( internal_poll__ptr_fdMutex_increfAndClose(&fd->fdmu) )
  {
    v4 = fd;
    if ( fd->pd.runtimeCtx )
    {
      internal_poll_runtime_pollUnblock((runtime_pollDesc_0 *)fd->pd.runtimeCtx);
      v4 = fd;
    }

    v8 = internal_poll__ptr_FD_decref(v4);
    v5 = v8;
    if ( !fd->isBlocking )
    {
      internal_poll_runtime_Semacquire(&fd->csema);
      return v8;
    }

    return v5;
  }
  else
  {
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

    result.tab = tab;
    result.data = data;
  }

  return result;
}
