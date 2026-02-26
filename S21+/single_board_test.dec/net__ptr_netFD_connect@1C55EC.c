// net.(*netFD).connect
// local variable allocation has failed, the output may be wrong!
retval_1C55EC __gostk net__ptr_netFD_connect(
        net_netFD_0 *fd,
        context_Context_0 ctx,
        syscall_Sockaddr_0 la,
        syscall_Sockaddr_0 ra)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  int64 tab; // r0
  bool v8; // zf
  __int32 len; // r2
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r2
  int v15; // r0
  runtime_funcval *wall; // r0
  _chan_left_chan_struct__0 v17; // r1
  net_netFD_0 *v18; // r2
  chan_error_0 v19; // r3
  void *data; // r4
  chan_struct__0 v21; // r5
  bool v22; // zf
  os_SyscallError *p_os_SyscallError; // r0
  void *v24; // r1
  internal_abi_ITab *v25; // r0
  internal_godebug_runtimeStderr *v26; // r2
  uint64 v27; // kr00_8
  __int32 v28; // r2
  _DWORD *v29; // r0
  _ptr_time_Location v30; // r1
  internal_abi_ITab *v31; // r0
  internal_godebug_runtimeStderr *v32; // r2
  uint64 v33; // kr08_8
  time_Time sa; // [sp+8h] [bp-E4h] BYREF
  int mode; // [sp+1Ch] [bp-D0h]
  error_0 v36; // [sp+20h] [bp-CCh]
  bool hasDeadline; // [sp+2Bh] [bp-C1h]
  internal_abi_ITab *err_tab_1; // [sp+2Ch] [bp-C0h]
  internal_abi_ITab *err_tab_0; // [sp+30h] [bp-BCh]
  internal_abi_ITab *v40; // [sp+34h] [bp-B8h]
  internal_abi_ITab *v41; // [sp+38h] [bp-B4h]
  internal_abi_ITab *err_tab; // [sp+3Ch] [bp-B0h]
  runtime__defer_0 v43; // [sp+40h] [bp-ACh] BYREF
  runtime__defer_0 d; // [sp+58h] [bp-94h] BYREF
  void *v45; // [sp+70h] [bp-7Ch]
  chan_error_0 interruptRes; // [sp+88h] [bp-64h]
  _ptr_time_Location loc; // [sp+8Ch] [bp-60h]
  internal_godebug_runtimeStderr *v48; // [sp+90h] [bp-5Ch]
  internal_godebug_runtimeStderr *v49; // [sp+94h] [bp-58h]
  void *ext_high; // [sp+98h] [bp-54h]
  chan_struct__0 done; // [sp+9Ch] [bp-50h]
  _chan_left_chan_struct__0 ctxDone; // [sp+A0h] [bp-4Ch]
  _DWORD v53[5]; // [sp+A4h] [bp-48h] BYREF
  _DWORD v54[2]; // [sp+B8h] [bp-34h] BYREF
  char v55[20]; // [sp+C0h] [bp-2Ch] BYREF
  _BYTE v56[20]; // [sp+D4h] [bp-18h] BYREF
  time_Location *v57; // [sp+E8h] [bp-4h]
  retval_1C55EC rsa; // [sp+10Ch] [bp+20h] OVERLAPPED BYREF

  v6 = *(_DWORD *)(v5 + 8);
  rsa.rsa.tab = nullptr;
  rsa.rsa.data = nullptr;
  rsa.ret.tab = nullptr;
  rsa.ret.data = nullptr;
  sa.ext = (int64)(*net_connectFunc)(fd->pfd.Sysfd, ra);
  tab = sa.ext;
  ext_high = (void *)HIDWORD(sa.ext);
  err_tab = (internal_abi_ITab *)sa.ext;
  v8 = LODWORD(sa.ext) == (_DWORD)&go_itab_syscall_Errno_comma_error;
  if ( (const internal_abi_ITab *)LODWORD(sa.ext) == &go_itab_syscall_Errno_comma_error )
  {
    LOBYTE(sa.ext) = runtime_ifaceeq((internal_abi_ITab *)sa.ext, (void *)HIDWORD(sa.ext), "s");
    if ( LOBYTE(sa.ext) )
    {
      goto LABEL_x56F0;
    }

    tab = __PAIR64__((unsigned int)ext_high, (unsigned int)err_tab);
    v8 = err_tab == &go_itab_syscall_Errno_comma_error;
  }

  if ( v8 )
  {
    LOBYTE(sa.ext) = runtime_ifaceeq((internal_abi_ITab *)tab, (void *)HIDWORD(tab), "r");
    if ( LOBYTE(sa.ext) )
    {
      goto LABEL_x56F0;
    }

    tab = __PAIR64__((unsigned int)ext_high, (unsigned int)err_tab);
    v8 = err_tab == &go_itab_syscall_Errno_comma_error;
  }

  if ( v8 )
  {
    LOBYTE(sa.ext) = runtime_ifaceeq((internal_abi_ITab *)tab, (void *)HIDWORD(tab), &unk_374624);
    if ( !LOBYTE(sa.ext) )
    {
      tab = __PAIR64__((unsigned int)ext_high, (unsigned int)err_tab);
      goto LABEL_x5960;
    }

LABEL_x56F0:
    len = fd->net.len;
    LODWORD(sa.wall) = fd->net.str;
    HIDWORD(sa.wall) = len;
    *(error_0 *)((char *)&sa.ext + 4) = internal_poll__ptr_FD_Init(&fd->pfd, (string)sa.wall, 1);
    if ( HIDWORD(sa.ext) )
    {
      rsa.rsa.tab = nullptr;
      rsa.rsa.data = nullptr;
      rsa.ret = *(error_0 *)((char *)&sa.ext + 4);
      runtime_deferreturn();
      return rsa;
    }

    v10 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v56);
    v11 = ((int (__fastcall *)(int))ctx.tab->Fun[0])(v10);
    hasDeadline = mode;
    ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v11, &sa, v56);
    if ( hasDeadline )
    {
      ((void (*)(void))loc_8F0AC)();
      ((void (*)(void))loc_8F0AC)();
      v36 = internal_poll_setDeadlineImpl(&fd->pfd, sa, 119);
      ((void (*)(void))loc_8F0AC)();
      v12 = ((int (__fastcall *)(_DWORD, _DWORD *))loc_8ECB4)(0, v54);
      v54[0] = net__ptr_netFD_connect_deferwrap1;
      v54[1] = fd;
      ((void (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v12, v56, v55);
      d.fn = (func)v54;
      runtime_deferprocStack(&d);
      if ( v13 )
      {
        goto LABEL_x5920;
      }
    }

    LODWORD(sa.wall) = ((int (__gostk *)(void *))ctx.tab[1].Inter)(ctx.data);
    ctxDone = (_chan_left_chan_struct__0)sa.wall;
    if ( !LODWORD(sa.wall) )
    {
      goto LABEL_x5BBC;
    }

    HIDWORD(sa.wall) = runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 0);
    done = (chan_struct__0)HIDWORD(sa.wall);
    HIDWORD(sa.wall) = runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_error, 0);
    interruptRes = (chan_error_0)HIDWORD(sa.wall);
    ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD))loc_8ECBC)(0, v53, HIDWORD(sa.wall));
    v53[0] = net__ptr_netFD_connect_func1;
    v53[1] = done;
    v53[2] = v14;
    v53[3] = &rsa.ret;
    v53[4] = fd;
    v43.fn = (func)v53;
    runtime_deferprocStack(&v43);
    if ( v15 )
    {
LABEL_x5920:
      runtime_deferreturn();
      return rsa;
    }

    LODWORD(sa.wall) = runtime_newobject((internal_abi_Type *)&stru_2EC980);
    wall = (runtime_funcval *)sa.wall;
    *(_DWORD *)LODWORD(sa.wall) = net__ptr_netFD_connect_func2;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier5();
      v17 = ctxDone;
      *v4 = ctxDone;
      v18 = fd;
      v4[1] = fd;
      v19 = interruptRes;
      v4[2] = interruptRes;
      data = ctx.data;
      v4[3] = ctx.data;
      v21 = done;
      v4[4] = done;
    }
    else
    {
      v17 = ctxDone;
      v18 = fd;
      v19 = interruptRes;
      data = ctx.data;
      v21 = done;
    }

    wall[1].fn = (uintptr)v17;
    wall[2].fn = (uintptr)v18;
    wall[3].fn = (uintptr)v19;
    wall[4].fn = (uintptr)ctx.tab;
    wall[5].fn = (uintptr)data;
    wall[6].fn = (uintptr)v21;
    runtime_newproc(wall);

LABEL_x5BBC:
    while ( 1 )
    {
      sa.ext = (int64)internal_poll__ptr_pollDesc_wait(&fd->pfd.pd, 119, fd->pfd.isFile);
      if ( LODWORD(sa.ext) )
      {
        break;
      }

      *(retval_CBCA8 *)&sa.ext = ((retval_CBCA8 (__gostk *)(int, int, int))*net_getsockoptIntFunc)(fd->pfd.Sysfd, 1, 4);
      if ( HIDWORD(sa.ext) )
      {
        err_tab_0 = (internal_abi_ITab *)HIDWORD(sa.ext);
        loc = sa.loc;
        LODWORD(sa.wall) = runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
        v29 = (_DWORD *)sa.wall;
        *(_DWORD *)(LODWORD(sa.wall) + 4) = 10;
        *v29 = "getsockopt";
        v29[2] = err_tab_0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v30 = loc;
          *v4 = loc;
        }
        else
        {
          v30 = loc;
        }

        goto LABEL_x5D00;
      }

      if ( LODWORD(sa.ext) > 4 )
      {
        if ( LODWORD(sa.ext) == 106 )
        {
          rsa.rsa.tab = nullptr;
          rsa.rsa.data = nullptr;
          rsa.ret.tab = nullptr;
          rsa.ret.data = nullptr;
          runtime_deferreturn();
          return rsa;
        }

        if ( (unsigned int)(LODWORD(sa.ext) - 114) > 1 )
        {
LABEL_x5CA4:
          LODWORD(sa.wall) = runtime_convT32(sa.ext);
          v57 = (time_Location *)sa.wall;
          LODWORD(sa.wall) = runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
          v29 = (_DWORD *)sa.wall;
          *(_DWORD *)(LODWORD(sa.wall) + 4) = 7;
          *v29 = "connect";
          v29[2] = &go_itab_syscall_Errno_comma_error;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v30 = v57;
            *v4 = v57;
          }
          else
          {
            v30 = v57;
          }

LABEL_x5D00:
          v29[3] = v30;
          rsa.rsa.tab = nullptr;
          rsa.rsa.data = nullptr;
          rsa.ret.tab = (internal_abi_ITab *)"`]-";
          rsa.ret.data = v29;
          runtime_deferreturn();
          return rsa;
        }
      }

      else if ( LODWORD(sa.ext) )
      {
        if ( LODWORD(sa.ext) != 4 )
        {
          goto LABEL_x5CA4;
        }
      }
      else
      {
        *(retval_CBBF0 *)&sa.wall = syscall_Getpeername(fd->pfd.Sysfd);
        if ( !LODWORD(sa.ext) )
        {
          rsa.rsa = (syscall_Sockaddr_0)sa.wall;
          rsa.ret.tab = nullptr;
          rsa.ret.data = nullptr;
          runtime_deferreturn();
          return rsa;
        }
      }
    }

    v45 = (void *)HIDWORD(sa.ext);
    err_tab_1 = (internal_abi_ITab *)sa.ext;
    WORD2(sa.wall) = runtime_selectnbrecv(nullptr, (runtime_hchan_0 *)ctxDone);
    if ( !BYTE4(sa.wall) )
    {
      rsa.rsa.tab = nullptr;
      rsa.rsa.data = nullptr;
      rsa.ret.tab = err_tab_1;
      rsa.ret.data = v45;
      runtime_deferreturn();
      return rsa;
    }

    LODWORD(sa.wall) = ((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
    __SET_PAIR__((unsigned int)v32, (unsigned int)v31, sa.wall);
    v33 = sa.wall;
    v48 = (internal_godebug_runtimeStderr *)HIDWORD(v33);
    v40 = (internal_abi_ITab *)v33;
    if ( context_Canceled.tab == (internal_abi_ITab *)LODWORD(sa.wall) )
    {
      LOBYTE(sa.ext) = runtime_ifaceeq((internal_abi_ITab *)sa.wall, (void *)HIDWORD(sa.wall), context_Canceled.data);
      if ( LOBYTE(sa.ext) )
      {
        v31 = (internal_abi_ITab *)"`]-";
        v32 = &internal_godebug_stderr;

LABEL_x5F1C:
        rsa.rsa.tab = nullptr;
        rsa.rsa.data = nullptr;
        rsa.ret.tab = v31;
        rsa.ret.data = v32;
        runtime_deferreturn();
        return rsa;
      }

      v31 = v40;
      v32 = v48;
    }

    if ( context_DeadlineExceeded.tab == v31 )
    {
      LOBYTE(sa.ext) = runtime_ifaceeq(v31, v32, context_DeadlineExceeded.data);
      if ( LOBYTE(sa.ext) )
      {
        v31 = net_errTimeout.tab;
        v32 = (internal_godebug_runtimeStderr *)net_errTimeout.data;
      }
      else
      {
        v31 = v40;
        v32 = v48;
      }
    }

    goto LABEL_x5F1C;
  }

LABEL_x5960:
  if ( (_DWORD)tab )
  {
    v22 = (_DWORD)tab == (_DWORD)&go_itab_syscall_Errno_comma_error;
    if ( (const internal_abi_ITab *)tab != &go_itab_syscall_Errno_comma_error )
    {
LABEL_x59A0:
      if ( v22 )
      {
        runtime_ifaceeq((internal_abi_ITab *)tab, (void *)HIDWORD(tab), &unk_374734);
      }

      p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
      p_os_SyscallError->Syscall.len = 7;
      p_os_SyscallError->Syscall.str = (uint8 *)"connect";
      p_os_SyscallError->Err.tab = err_tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v24 = ext_high;
        *v4 = ext_high;
      }
      else
      {
        v24 = ext_high;
      }

      p_os_SyscallError->Err.data = v24;
      rsa.rsa.tab = nullptr;
      rsa.rsa.data = nullptr;
      rsa.ret.tab = (internal_abi_ITab *)"`]-";
      rsa.ret.data = p_os_SyscallError;
      runtime_deferreturn();
      return rsa;
    }

    LOBYTE(sa.ext) = runtime_ifaceeq((internal_abi_ITab *)tab, (void *)HIDWORD(tab), "j");
    if ( !LOBYTE(sa.ext) )
    {
      tab = __PAIR64__((unsigned int)ext_high, (unsigned int)err_tab);
      v22 = err_tab == &go_itab_syscall_Errno_comma_error;
      goto LABEL_x59A0;
    }
  }

  LODWORD(sa.wall) = ((int (__gostk *)(void *))ctx.tab[1].Inter)(ctx.data);
  WORD2(sa.wall) = runtime_selectnbrecv(nullptr, (runtime_hchan_0 *)sa.wall);
  if ( BYTE4(sa.wall) )
  {
    LODWORD(sa.wall) = ((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
    __SET_PAIR__((unsigned int)v26, (unsigned int)v25, sa.wall);
    v27 = sa.wall;
    v49 = (internal_godebug_runtimeStderr *)HIDWORD(v27);
    v41 = (internal_abi_ITab *)v27;
    if ( context_Canceled.tab == (internal_abi_ITab *)LODWORD(sa.wall) )
    {
      if ( runtime_ifaceeq((internal_abi_ITab *)sa.wall, (void *)HIDWORD(sa.wall), context_Canceled.data) )
      {
        v25 = (internal_abi_ITab *)"`]-";
        v26 = &internal_godebug_stderr;

LABEL_x5B28:
        rsa.rsa.tab = nullptr;
        rsa.rsa.data = nullptr;
        rsa.ret.tab = v25;
        rsa.ret.data = v26;
        runtime_deferreturn();
        return rsa;
      }

      v25 = v41;
      v26 = v49;
    }

    if ( context_DeadlineExceeded.tab == v25 )
    {
      if ( runtime_ifaceeq(v25, v26, context_DeadlineExceeded.data) )
      {
        v25 = net_errTimeout.tab;
        v26 = (internal_godebug_runtimeStderr *)net_errTimeout.data;
      }
      else
      {
        v25 = v41;
        v26 = v49;
      }
    }

    goto LABEL_x5B28;
  }

  v28 = fd->net.len;
  LODWORD(sa.wall) = fd->net.str;
  HIDWORD(sa.wall) = v28;
  *(error_0 *)((char *)&sa.ext + 4) = internal_poll__ptr_FD_Init(&fd->pfd, (string)sa.wall, 1);
  rsa.rsa.tab = nullptr;
  rsa.rsa.data = nullptr;
  if ( HIDWORD(sa.ext) )
  {
    rsa.ret = *(error_0 *)((char *)&sa.ext + 4);
  }
  else
  {
    rsa.ret.tab = nullptr;
    rsa.ret.data = nullptr;
  }

  runtime_deferreturn();
  return rsa;
}
