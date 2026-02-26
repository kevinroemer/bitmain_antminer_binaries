// internal/poll.SendFile
// local variable allocation has failed, the output may be wrong!
retval_EA194 __gostk internal_poll_SendFile(int64 written, internal_poll_FD *dstFD, int src, int64 remain)
{
  int v4; // r10
  int v5; // r1
  int v6; // r11
  int v7; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  int v10; // r1
  __int64 v11; // r2
  __int64 v12; // kr00_8
  _BOOL4 v14; // r1
  bool v15; // r0
  error_0 count; // [sp+10h] [bp-4Ch]
  retval_CE0B8 v18; // [sp+14h] [bp-48h]
  int dst; // [sp+24h] [bp-38h]
  internal_poll_pollDesc *pd; // [sp+30h] [bp-2Ch]
  _DWORD v21[2]; // [sp+34h] [bp-28h] BYREF
  void (__gostk *v22)(); // [sp+3Ch] [bp-20h] BYREF
  int64 v23; // [sp+40h] [bp-1Ch]
  int64 *p_remain; // [sp+48h] [bp-14h]
  retval_EA194 *p_err; // [sp+4Ch] [bp-10h]
  bool *p_handled; // [sp+50h] [bp-Ch]
  void (**v27)(void); // [sp+54h] [bp-8h]
  void (**v28)(void); // [sp+58h] [bp-4h]
  retval_EA194 err; // [sp+78h] [bp+1Ch] OVERLAPPED BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v28 = nullptr;
  remain = 0;
  memset(&err, 0, 9);
  v22 = internal_poll_SendFile_func1;
  v23 = written;
  p_remain = &remain;
  p_err = &err;
  p_handled = &err.handled;
  v27 = (void (**)(void))&v22;
  v6 = *(char *)written;
  if ( internal_poll__ptr_fdMutex_rwlock((internal_poll_fdMutex *)written, 0) )
  {
    v7 = written;
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    v7 = written;
    if ( *(_BYTE *)(written + 38) )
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
    remain = 0;
    err.err.tab = tab;
    err.err.data = data;
    err.handled = 0;
    (*v27)();
  }
  else
  {
    v21[0] = internal_poll_SendFile_deferwrap1;
    v21[1] = v7;
    v28 = (void (**)(void))v21;
    pd = (internal_poll_pollDesc *)(v7 + 24);
    count = internal_poll__ptr_pollDesc_prepare((internal_poll_pollDesc *)(v7 + 24), 119, *(_BYTE *)(v7 + 38));
    if ( count.tab )
    {
      remain = 0;
      err.err = count;
      err.handled = 0;
      (*v28)();
      (*v27)();
    }
    else
    {
      v10 = *(_DWORD *)(written + 16);
      dst = v10;
      LODWORD(v11) = dstFD;
      HIDWORD(v11) = src;
      while ( SHIDWORD(v11) > 0 || (_DWORD)v11 != 0 && HIDWORD(v11) == 0 )
      {
        v12 = v11;
        if ( v11 >= 0 && ((unsigned int)v11 >= 4194304 || HIDWORD(v11) != 0) )
        {
          LODWORD(v11) = 4194304;
        }

        v18 = syscall_sendfile(v10, SHIDWORD(written), nullptr, v11);
        err.err = v18.err;
        if ( v18.written <= 0 )
        {
          if ( v18.err.tab != &go_itab_syscall_Errno_comma_error || !runtime_ifaceeq(v18.err.tab, v18.err.data, "\v") )
          {
            v14 = err.err.tab != &go_itab_syscall_Errno_comma_error
               || !runtime_ifaceeq(err.err.tab, err.err.data, &unk_374624);
          }
          else
          {
            v14 = 0;
          }

          if ( v14 )
          {
            break;
          }

          if ( err.err.tab == &go_itab_syscall_Errno_comma_error
            && runtime_ifaceeq(err.err.tab, err.err.data, &unk_374624) )
          {
            v11 = v12;
          }
          else
          {
            err.err = internal_poll__ptr_pollDesc_wait(pd, 119, *(_BYTE *)(written + 38));
            if ( err.err.tab )
            {
              break;
            }

            v11 = v12;
          }
        }
        else
        {
          remain += v18.written;
          v11 = v12 - v18.written;
        }

        v10 = dst;
      }

      if ( err.err.tab == &go_itab_syscall_Errno_comma_error && runtime_ifaceeq(err.err.tab, err.err.data, "\v") )
      {
        err.err.tab = nullptr;
        err.err.data = nullptr;
      }

      if ( HIDWORD(remain) != 0 || (_DWORD)remain != 0 )
      {
        v15 = 1;
      }

      else if ( err.err.tab != &go_itab_syscall_Errno_comma_error || !runtime_ifaceeq(err.err.tab, err.err.data, "&") )
      {
        v15 = err.err.tab != &go_itab_syscall_Errno_comma_error
           || !runtime_ifaceeq(err.err.tab, err.err.data, &unk_374734);
      }
      else
      {
        v15 = 0;
      }

      err.handled = v15;
      (*v28)();
      (*v27)();
    }
  }

  return err;
}
