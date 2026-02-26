// internal/poll.(*FD).RawRead
error_0 __gostk internal_poll__ptr_FD_RawRead(internal_poll_FD *fd, funcuintptr_bool f)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  internal_poll_FD *v5; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  error_0 v8; // [sp+10h] [bp-1Ch]
  internal_poll_pollDesc *pd; // [sp+1Ch] [bp-10h]
  _DWORD v10[2]; // [sp+20h] [bp-Ch] BYREF
  void (**v11)(void); // [sp+28h] [bp-4h]
  error_0 result; // [sp+38h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v11 = nullptr;
  state_low = SLOBYTE(fd->fdmu.state);
  if ( internal_poll__ptr_fdMutex_rwlock(&fd->fdmu, 1) )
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
    v10[0] = internal_poll__ptr_FD_RawRead_deferwrap1;
    v10[1] = v5;
    v11 = (void (**)(void))v10;
    pd = &v5->pd;
    v8 = internal_poll__ptr_pollDesc_prepare(&v5->pd, 114, v5->isFile);
    if ( v8.tab )
    {
LABEL_xBCC:
      (*v11)();
      return v8;
    }
    else
    {
      while ( !(*f)(fd->Sysfd) )
      {
        v8 = internal_poll__ptr_pollDesc_wait(pd, 114, fd->isFile);
        if ( v8.tab )
        {
          goto LABEL_xBCC;
        }
      }

      result.tab = nullptr;
      result.data = nullptr;
      (*v11)();
    }
  }

  return result;
}
