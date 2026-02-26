// internal/poll.(*FD).Accept
retval_E9550 __gostk internal_poll__ptr_FD_Accept(internal_poll_FD *fd)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  internal_poll_FD *v4; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  internal_abi_ITab *v7; // r0
  uint8 *str; // r1
  void *v9; // r2
  __int32 len; // r3
  bool v11; // zf
  retval_EA790 read; // [sp+8h] [bp-40h]
  error_0 v13; // [sp+10h] [bp-38h]
  error_0 v14; // [sp+10h] [bp-38h]
  internal_poll_pollDesc *pd; // [sp+30h] [bp-18h]
  uint8 *v16; // [sp+34h] [bp-14h]
  _DWORD v17[2]; // [sp+3Ch] [bp-Ch] BYREF
  void (**v18)(void); // [sp+44h] [bp-4h]
  retval_E9550 result; // [sp+50h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v18 = nullptr;
  state_low = SLOBYTE(fd->fdmu.state);
  if ( internal_poll__ptr_fdMutex_rwlock(&fd->fdmu, 1) )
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
    result._r0 = -1;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
    result._r2.str = nullptr;
    result._r2.len = 0;
    result._r3.tab = tab;
    result._r3.data = data;
    return result;
  }

  v17[0] = internal_poll__ptr_FD_Accept_deferwrap1;
  v17[1] = v4;
  v18 = (void (**)(void))v17;
  pd = &v4->pd;
  v13 = internal_poll__ptr_pollDesc_prepare(&v4->pd, 114, v4->isFile);
  if ( v13.tab )
  {
    result._r0 = -1;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
    result._r2.str = nullptr;
    result._r2.len = 0;
    result._r3 = v13;
    (*v18)();
    return result;
  }

  while ( 1 )
  {
    read = internal_poll_accept(fd->Sysfd);
    v7 = read._r3.tab;
    str = read._r2.str;
    v9 = read._r3.data;
    len = read._r2.len;
    if ( !read._r3.tab )
    {
      break;
    }

    v16 = read._r2.str;
    v11 = read._r3.tab == &go_itab_syscall_Errno_comma_error;
    if ( read._r3.tab != &go_itab_syscall_Errno_comma_error )
    {
      goto LABEL_x9740;
    }

    if ( !runtime_ifaceeq(read._r3.tab, read._r3.data, &unk_374624) )
    {
      v7 = read._r3.tab;
      v11 = read._r3.tab == &go_itab_syscall_Errno_comma_error;
      str = read._r2.str;
      v9 = read._r3.data;
      len = read._r2.len;

LABEL_x9740:
      if ( !v11 )
      {
        goto LABEL_x9780;
      }

      if ( runtime_ifaceeq(v7, v9, "\v") )
      {
        if ( !fd->pd.runtimeCtx )
        {
          v7 = read._r3.tab;
          v9 = read._r3.data;
          goto LABEL_x9808;
        }

        v14 = internal_poll__ptr_pollDesc_wait(pd, 114, fd->isFile);
        v7 = v14.tab;
        if ( v14.tab )
        {
          v9 = v14.data;

LABEL_x9808:
          str = v16;
          len = read._r2.len;
          goto LABEL_x9810;
        }
      }
      else
      {
        v7 = read._r3.tab;
        v11 = read._r3.tab == &go_itab_syscall_Errno_comma_error;
        str = read._r2.str;
        v9 = read._r3.data;
        len = read._r2.len;

LABEL_x9780:
        if ( !v11 )
        {
          goto LABEL_x9810;
        }

        if ( !runtime_ifaceeq(v7, v9, "g") )
        {
          v7 = read._r3.tab;
          str = read._r2.str;
          v9 = read._r3.data;
          len = read._r2.len;

LABEL_x9810:
          result._r0 = -1;
          result._r1.tab = nullptr;
          result._r1.data = nullptr;
          result._r2.str = str;
          result._r2.len = len;
          result._r3.tab = v7;
          result._r3.data = v9;
          (*v18)();
          return result;
        }
      }
    }
  }

  result._r0 = read._r0;
  result._r1 = read._r1;
  result._r2.str = nullptr;
  result._r2.len = 0;
  result._r3.tab = nullptr;
  result._r3.data = read._r3.data;
  (*v18)();
  return result;
}
