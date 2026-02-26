// internal/poll.(*FD).Read
retval_E8C9C __gostk internal_poll__ptr_FD_Read(internal_poll_FD *fd, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  internal_poll_FD *v5; // r0
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  internal_poll_FD *v8; // r0
  signed __int32 len; // r1
  int Sysfd; // r2
  _BOOL4 v11; // r1
  void *v12; // r2
  internal_abi_ITab *v13; // r0
  internal_poll_FD *v14; // r1
  int n; // r1
  int v16; // r3
  _slice_uint8 read; // [sp+8h] [bp-40h]
  error_0 v18; // [sp+10h] [bp-38h]
  bool v19; // [sp+10h] [bp-38h]
  error_0 v20; // [sp+10h] [bp-38h]
  retval_CCEF8 v21; // [sp+14h] [bp-34h]
  signed __int32 p_len_0; // [sp+24h] [bp-24h]
  int i; // [sp+2Ch] [bp-1Ch]
  internal_poll_pollDesc *pd; // [sp+34h] [bp-14h]
  _DWORD v25[2]; // [sp+3Ch] [bp-Ch] BYREF
  void (**v26)(void); // [sp+44h] [bp-4h]
  retval_E8C9C result; // [sp+5Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v26 = nullptr;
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
    result._r0 = 0;
    result._r1.tab = tab;
    result._r1.data = data;
  }
  else
  {
    v25[0] = internal_poll__ptr_FD_Read_deferwrap1;
    v25[1] = v5;
    v26 = (void (**)(void))v25;
    if ( p.len )
    {
      pd = &v5->pd;
      v18 = internal_poll__ptr_pollDesc_prepare(&v5->pd, 114, v5->isFile);
      if ( v18.tab )
      {
        result._r0 = 0;
        result._r1 = v18;
        (*v26)();
      }
      else
      {
        v8 = fd;
        if ( fd->IsStream )
        {
          len = p.len;
          if ( p.len > 1073741824 )
          {
            len = 1073741824;
          }
        }
        else
        {
          len = p.len;
        }

        p_len_0 = len;
        while ( 2 )
        {
          Sysfd = v8->Sysfd;
          for ( i = Sysfd; ; Sysfd = i )
          {
            read.array = p.array;
            *(_QWORD *)&read.len = __PAIR64__(p.cap, len);
            v21 = syscall_read(Sysfd, read);
            v13 = v21.err.tab;
            n = v21.n;
            v12 = v21.err.data;
            if ( v21.err.tab != &go_itab_syscall_Errno_comma_error )
            {
              break;
            }

            if ( !runtime_ifaceeq(v21.err.tab, v21.err.data, &unk_374624) )
            {
              v13 = v21.err.tab;
              n = v21.n;
              v12 = v21.err.data;
              break;
            }

            len = p_len_0;
          }

          if ( v13 )
          {
            if ( v13 == &go_itab_syscall_Errno_comma_error )
            {
              v19 = runtime_ifaceeq(v13, v12, "\v");
              v12 = v21.err.data;
              v11 = v19;
              v13 = v21.err.tab;
            }
            else
            {
              v11 = 0;
            }

            if ( v11 )
            {
              v14 = fd;
              if ( fd->pd.runtimeCtx )
              {
                v20 = internal_poll__ptr_pollDesc_wait(pd, 114, fd->isFile);
                v13 = v20.tab;
                if ( !v20.tab )
                {
                  v8 = fd;
                  len = p_len_0;
                  continue;
                }

                v12 = v20.data;
                v14 = fd;
              }
            }
            else
            {
              v14 = fd;
            }

            v16 = 0;
          }
          else
          {
            v16 = n;
            v14 = fd;
          }

          break;
        }

        if ( !v16 && !v13 && v14->ZeroReadIsEOF )
        {
          v13 = io_EOF.tab;
          v12 = io_EOF.data;
        }

        result._r0 = v16;
        result._r1.tab = v13;
        result._r1.data = v12;
        (*v26)();
      }
    }
    else
    {
      result._r0 = 0;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      (*v26)();
    }
  }

  return result;
}
