// internal/poll.(*FD).Fstat
error_0 __gostk internal_poll__ptr_FD_Fstat(internal_poll_FD *fd, syscall_Stat_t *s)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  internal_poll_FD *v5; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  unsigned __int64 v8; // r0
  unsigned __int64 y; // [sp+Ch] [bp-20h]
  internal_abi_ITab *v10; // [sp+18h] [bp-14h]
  _DWORD v11[2]; // [sp+20h] [bp-Ch] BYREF
  void (**v12)(void); // [sp+28h] [bp-4h]
  error_0 result; // [sp+38h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v12 = nullptr;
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
    v11[0] = internal_poll__ptr_FD_Fstat_deferwrap1;
    v11[1] = v5;
    v12 = (void (**)(void))v11;
    while ( 1 )
    {
      y = (unsigned __int64)syscall_Fstat(v5->Sysfd, s);
      v8 = y;
      if ( (const internal_abi_ITab *)y != &go_itab_syscall_Errno_comma_error )
      {
        break;
      }

      v10 = (internal_abi_ITab *)y;
      if ( !runtime_ifaceeq((internal_abi_ITab *)y, (void *)HIDWORD(y), &unk_374624) )
      {
        v8 = __PAIR64__(HIDWORD(y), (unsigned int)v10);
        break;
      }

      v5 = fd;
    }

    result = (error_0)v8;
    (*v12)();
  }

  return result;
}
