// internal/poll.spliceDrain
retval_EAFF0 __gostk internal_poll_spliceDrain(int pipefd, internal_poll_FD *sock, int max)
{
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  internal_poll_FD *v6; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  internal_abi_ITab *v9; // r0
  int n; // r1
  void *v11; // r2
  bool v12; // zf
  error_0 woff; // [sp+10h] [bp-38h]
  error_0 woffa; // [sp+10h] [bp-38h]
  retval_CE2BC v15; // [sp+1Ch] [bp-2Ch]
  internal_poll_pollDesc *pd; // [sp+34h] [bp-14h]
  _DWORD v17[2]; // [sp+3Ch] [bp-Ch] BYREF
  void (**v18)(void); // [sp+44h] [bp-4h]
  retval_EAFF0 result; // [sp+58h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v18 = nullptr;
  state_low = SLOBYTE(sock->fdmu.state);
  if ( internal_poll__ptr_fdMutex_rwlock(&sock->fdmu, 1) )
  {
    v6 = sock;
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    v6 = sock;
    if ( sock->isFile )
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
    return result;
  }

  v17[0] = internal_poll_spliceDrain_deferwrap1;
  v17[1] = v6;
  v18 = (void (**)(void))v17;
  pd = &v6->pd;
  woff = internal_poll__ptr_pollDesc_prepare(&v6->pd, 114, v6->isFile);
  if ( woff.tab )
  {
    result._r0 = 0;
    result._r1 = woff;
    (*v18)();
    return result;
  }

  while ( 1 )
  {
    do
    {
      v15 = syscall_Splice(sock->Sysfd, nullptr, pipefd, nullptr, max, 2);
      v9 = v15.err.tab;
      n = v15.n;
      v11 = v15.err.data;
      v12 = v15.err.tab == &go_itab_syscall_Errno_comma_error;
      if ( v15.err.tab != &go_itab_syscall_Errno_comma_error )
      {
        goto LABEL_xB1B0;
      }
    }
    while ( runtime_ifaceeq(v15.err.tab, v15.err.data, &unk_374624) );

    v9 = v15.err.tab;
    v12 = v15.err.tab == &go_itab_syscall_Errno_comma_error;
    n = v15.n;
    v11 = v15.err.data;

LABEL_xB1B0:
    if ( !v12 )
    {
      goto LABEL_xB24C;
    }

    if ( !runtime_ifaceeq(v9, v11, "\v") )
    {
      break;
    }

    if ( sock->pd.runtimeCtx )
    {
      woffa = internal_poll__ptr_pollDesc_wait(pd, 114, sock->isFile);
      if ( woffa.tab )
      {
        result._r0 = v15.n;
        result._r1 = woffa;
        (*v18)();
        return result;
      }
    }
  }

  v9 = v15.err.tab;
  n = v15.n;
  v11 = v15.err.data;

LABEL_xB24C:
  result._r0 = n;
  result._r1.tab = v9;
  result._r1.data = v11;
  (*v18)();
  return result;
}
