// internal/poll.(*FD).Seek
retval_E9FB0 __gostk internal_poll__ptr_FD_Seek(internal_poll_FD *fd, int64 offset, int whence)
{
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  internal_poll_FD *v6; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  int64 v9; // r0
  internal_abi_ITab *v10; // r2
  void *v11; // r3
  internal_poll_fdMutex *mu; // [sp+4h] [bp-2Ch]
  void *v13; // [sp+8h] [bp-28h]
  int64 v14; // [sp+14h] [bp-1Ch]
  uint32 val; // [sp+1Ch] [bp-14h]
  _DWORD v16[2]; // [sp+24h] [bp-Ch] BYREF
  void (__gostk **v17)(internal_poll_fdMutex *); // [sp+2Ch] [bp-4h]
  retval_E9FB0 result; // [sp+44h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v17 = nullptr;
  state_low = SLOBYTE(fd->fdmu.state);
  if ( internal_poll__ptr_fdMutex_incref(&fd->fdmu) )
  {
    v6 = fd;
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    v6 = fd;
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
    result._r0 = 0;
    result._r1.tab = tab;
    result._r1.data = data;
  }
  else
  {
    v16[0] = internal_poll__ptr_FD_Seek_deferwrap1;
    v16[1] = v6;
    v17 = (void (__gostk **)(internal_poll_fdMutex *))v16;
    mu = (internal_poll_fdMutex *)v6->Sysfd;
    syscall_seek();
    if ( val )
    {
      v13 = runtime_convT32(val);
      v10 = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
      v11 = v13;
      v9 = 0;
    }
    else
    {
      v9 = v14;
      v10 = nullptr;
      v11 = nullptr;
    }

    result._r0 = v9;
    result._r1.tab = v10;
    result._r1.data = v11;
    (*v17)(mu);
  }

  return result;
}
