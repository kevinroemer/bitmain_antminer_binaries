// internal/poll.splicePump
retval_EB2FC __gostk internal_poll_splicePump(internal_poll_FD *sock, int pipefd, int inPipe)
{
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  internal_poll_FD *v6; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  int v10; // r1
  internal_abi_ITab *v11; // r0
  int n; // r1
  void *v13; // r2
  error_0 woff; // [sp+10h] [bp-40h]
  error_0 woffa; // [sp+10h] [bp-40h]
  retval_CE2BC v16; // [sp+1Ch] [bp-34h]
  int written; // [sp+30h] [bp-20h]
  int v18; // [sp+34h] [bp-1Ch]
  internal_poll_pollDesc *pd; // [sp+3Ch] [bp-14h]
  _DWORD v20[2]; // [sp+44h] [bp-Ch] BYREF
  void (**v21)(void); // [sp+4Ch] [bp-4h]
  retval_EB2FC result; // [sp+60h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v21 = nullptr;
  state_low = SLOBYTE(sock->fdmu.state);
  if ( internal_poll__ptr_fdMutex_rwlock(&sock->fdmu, 0) )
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

  v20[0] = internal_poll_splicePump_deferwrap1;
  v20[1] = v6;
  v21 = (void (**)(void))v20;
  pd = &v6->pd;
  woff = internal_poll__ptr_pollDesc_prepare(&v6->pd, 119, v6->isFile);
  if ( woff.tab )
  {
    result._r0 = 0;
    result._r1 = woff;
    (*v21)();
    return result;
  }

  v10 = 0;
  while ( inPipe > 0 )
  {
    v18 = inPipe;
    written = v10;
    v16 = syscall_Splice(pipefd, nullptr, sock->Sysfd, nullptr, inPipe, 2);
    v11 = v16.err.tab;
    n = v16.n;
    v13 = v16.err.data;
    if ( v16.err.tab == &go_itab_syscall_Errno_comma_error )
    {
      if ( !runtime_ifaceeq(v16.err.tab, v16.err.data, &unk_374624) )
      {
        v11 = v16.err.tab;
        n = v16.n;
        v13 = v16.err.data;
        goto LABEL_x4D4;
      }

      inPipe = v18;
      v10 = written;
    }
    else
    {
LABEL_x4D4:
      if ( n <= 0 )
      {
        if ( v11 != &go_itab_syscall_Errno_comma_error )
        {
          goto LABEL_x598;
        }

        if ( !runtime_ifaceeq(v11, v13, "\v") )
        {
          v11 = v16.err.tab;
          v13 = v16.err.data;

LABEL_x598:
          result._r0 = written;
          result._r1.tab = v11;
          result._r1.data = v13;
          (*v21)();
          return result;
        }

        if ( sock->pd.runtimeCtx )
        {
          woffa = internal_poll__ptr_pollDesc_wait(pd, 119, sock->isFile);
          if ( woffa.tab )
          {
            result._r0 = written;
            result._r1 = woffa;
            (*v21)();
            return result;
          }
        }

        inPipe = v18;
        v10 = written;
      }
      else
      {
        inPipe = v18 - n;
        v10 = written + n;
      }
    }
  }

  result._r0 = v10;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  (*v21)();
  return result;
}
