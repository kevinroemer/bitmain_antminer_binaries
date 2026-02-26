// internal/poll.(*FD).ReadDirent
retval_E9D18 __gostk internal_poll__ptr_FD_ReadDirent(internal_poll_FD *fd, _slice_uint8 buf)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  internal_poll_FD *v5; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  int Sysfd; // r1
  _BOOL4 v9; // r1
  void *x; // r2
  internal_abi_ITab *v11; // r0
  int n; // r1
  bool v13; // [sp+10h] [bp-30h]
  error_0 v14; // [sp+10h] [bp-30h]
  retval_CCBE8 v15; // [sp+14h] [bp-2Ch]
  int i; // [sp+28h] [bp-18h]
  _DWORD v17[2]; // [sp+34h] [bp-Ch] BYREF
  void (**v18)(void); // [sp+3Ch] [bp-4h]
  retval_E9D18 result; // [sp+54h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v18 = nullptr;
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
    result._r0 = 0;
    result._r1.tab = tab;
    result._r1.data = data;
  }
  else
  {
    v17[0] = internal_poll__ptr_FD_ReadDirent_deferwrap1;
    v17[1] = v5;
    v18 = (void (**)(void))v17;
    while ( 2 )
    {
      Sysfd = v5->Sysfd;
      for ( i = Sysfd; ; Sysfd = i )
      {
        v15 = syscall_Getdents(Sysfd, buf);
        v11 = v15.err.tab;
        n = v15.n;
        x = v15.err.data;
        if ( v15.err.tab != &go_itab_syscall_Errno_comma_error )
        {
          break;
        }

        if ( !runtime_ifaceeq(v15.err.tab, v15.err.data, &unk_374624) )
        {
          v11 = v15.err.tab;
          n = v15.n;
          x = v15.err.data;
          break;
        }
      }

      if ( v11 )
      {
        if ( v11 == &go_itab_syscall_Errno_comma_error )
        {
          v13 = runtime_ifaceeq(v11, x, "\v");
          x = v15.err.data;
          v9 = v13;
          v11 = v15.err.tab;
        }
        else
        {
          v9 = 0;
        }

        if ( v9 && fd->pd.runtimeCtx )
        {
          v14 = internal_poll__ptr_pollDesc_wait(&fd->pd, 114, fd->isFile);
          v11 = v14.tab;
          if ( !v14.tab )
          {
            v5 = fd;
            continue;
          }

          x = v14.data;
        }

        n = 0;
      }

      break;
    }

    result._r0 = n;
    result._r1.tab = v11;
    result._r1.data = x;
    (*v18)();
  }

  return result;
}
