// internal/poll.copyFileRange
retval_E7428 __gostk internal_poll_copyFileRange(internal_poll_FD *dst, internal_poll_FD *src, int max)
{
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  internal_poll_FD *v6; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  int v9; // r11
  internal_poll_FD *v10; // r0
  internal_abi_ITab *v11; // r1
  internal_godebug_runtimeStderr *v12; // r2
  int n; // r2
  retval_E6750 v14; // [sp+1Ch] [bp-2Ch]
  _DWORD v15[2]; // [sp+30h] [bp-18h] BYREF
  _DWORD v16[2]; // [sp+38h] [bp-10h] BYREF
  void (**v17)(void); // [sp+40h] [bp-8h]
  void (**v18)(void); // [sp+44h] [bp-4h]
  retval_E7428 result; // [sp+58h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v17 = nullptr;
  v18 = nullptr;
  state_low = SLOBYTE(dst->fdmu.state);
  if ( internal_poll__ptr_fdMutex_rwlock(&dst->fdmu, 0) )
  {
    v6 = dst;
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    v6 = dst;
    if ( dst->isFile )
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
    result.written = 0;
    result.err.tab = tab;
    result.err.data = data;
  }
  else
  {
    v16[0] = internal_poll_copyFileRange_deferwrap1;
    v16[1] = v6;
    v17 = (void (**)(void))v16;
    v9 = SLOBYTE(src->fdmu.state);
    if ( internal_poll__ptr_fdMutex_rwlock(&src->fdmu, 1) )
    {
      v10 = src;
      v11 = nullptr;
      v12 = nullptr;
    }
    else
    {
      v10 = src;
      if ( src->isFile )
      {
        v11 = internal_poll_ErrFileClosing.tab;
        v12 = (internal_godebug_runtimeStderr *)internal_poll_ErrFileClosing.data;
      }
      else
      {
        v11 = (internal_abi_ITab *)"`]-";
        v12 = &internal_godebug_stderr;
      }
    }

    if ( v11 )
    {
      result.written = 0;
      result.err.tab = v11;
      result.err.data = v12;
      (*v17)();
    }
    else
    {
      v15[0] = internal_poll_copyFileRange_deferwrap2;
      v15[1] = v10;
      v18 = (void (**)(void))v15;
      while ( 1 )
      {
        v14 = internal_syscall_unix_CopyFileRange(v10->Sysfd, nullptr, dst->Sysfd, nullptr, max, 0);
        n = v14.n;
        result.err = v14.err;
        if ( v14.err.tab != &go_itab_syscall_Errno_comma_error )
        {
          break;
        }

        if ( !runtime_ifaceeq(v14.err.tab, v14.err.data, &unk_374624) )
        {
          n = v14.n;
          break;
        }

        v10 = src;
      }

      result.written = n;
      (*v18)();
      (*v17)();
    }
  }

  return result;
}
