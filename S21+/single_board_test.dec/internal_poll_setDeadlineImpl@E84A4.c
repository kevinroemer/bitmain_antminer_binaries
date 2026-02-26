// internal/poll.setDeadlineImpl
error_0 __gostk internal_poll_setDeadlineImpl(internal_poll_FD *fd, time_Time t, int mode)
{
  int v3; // r10
  int v4; // r1
  unsigned __int64 v5; // kr00_8
  int64 v6; // kr08_8
  int state_low; // r11
  internal_poll_FD *v8; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  runtime_pollDesc_0 *runtimeCtx; // r0
  time_Time mu; // [sp+4h] [bp-48h]
  __int64 v13; // [sp+2Ch] [bp-20h]
  unsigned __int64 v14; // [sp+34h] [bp-18h]
  _DWORD v15[2]; // [sp+40h] [bp-Ch] BYREF
  void (**v16)(void); // [sp+48h] [bp-4h]
  error_0 result; // [sp+6Ch] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  v16 = nullptr;
  ((void (*)(void))loc_8F0AC)();
  if ( v13 >= 0 )
  {
    v5 = v14;
  }
  else
  {
    v5 = __PAIR64__((unsigned int)(v13 >> 31) >> 31, ((unsigned int)v13 >> 30) & 1 | (2 * (v13 >> 31))) + 59453308800LL;
  }

  if ( (_DWORD)v5 != 0 || HIDWORD(v5) != 0 || (v13 & 0x3FFFFFFF) != 0 )
  {
    ((void (*)(void))loc_8F0AC)();
    v6 = time_Until(mu);
    if ( (_DWORD)v6 == 0 && HIDWORD(v6) == 0 )
    {
      v6 = -1;
    }
  }
  else
  {
    v6 = 0;
  }

  state_low = SLOBYTE(fd->fdmu.state);
  if ( internal_poll__ptr_fdMutex_incref(&fd->fdmu) )
  {
    v8 = fd;
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    v8 = fd;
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
    v15[0] = internal_poll_setDeadlineImpl_deferwrap1;
    v15[1] = v8;
    v16 = (void (**)(void))v15;
    runtimeCtx = (runtime_pollDesc_0 *)v8->pd.runtimeCtx;
    if ( runtimeCtx )
    {
      internal_poll_runtime_pollSetDeadline(runtimeCtx, v6, mode);
      result.tab = nullptr;
      result.data = nullptr;
    }
    else
    {
      result = internal_poll_ErrNoDeadline;
    }

    (*v16)();
  }

  return result;
}
