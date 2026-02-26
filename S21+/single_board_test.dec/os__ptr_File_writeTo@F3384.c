// os.(*File).writeTo
retval_F3384 __gostk os__ptr_File_writeTo(os_File_0 *f, io_Writer_0 w)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  void *tab; // r0
  int v6; // r1
  bool v7; // zf
  internal_abi_ITab *v8; // r2
  void *data; // r3
  RTYPE **v10; // r1
  os_rawConn *v11; // r4
  os_rawConn *p_os_rawConn; // r1
  os_File *v13; // r0
  struct__F_uintptr_X0__ptr_int64_X1__ptr_error_X2__ptr_bool_X3__ptr_poll_FD_ *p_struct__F_uintptr_X0__ptr_int64_X1__ptr_error_X2__ptr_bool_X3__ptr_poll_FD_; // r0
  int64 *v15; // r1
  error *v16; // r2
  bool *v17; // r3
  internal_poll_FD *r0; // r4
  error_0 *v19; // r0
  uint8 *str; // r2
  const internal_abi_ITab *v21; // r1
  os_SyscallError *v22; // r2
  os_SyscallError *p_os_SyscallError; // r0
  void *v24; // r1
  error *p_error; // [sp+8h] [bp-30h]
  retval_F3EDC PollFDAndNetwork; // [sp+Ch] [bp-2Ch]
  RTYPE **v27; // [sp+18h] [bp-20h]
  internal_abi_ITab *v28; // [sp+1Ch] [bp-1Ch]
  os_rawConn *v29; // [sp+20h] [bp-18h]
  void *v30; // [sp+28h] [bp-10h]
  int64 *p_int64; // [sp+2Ch] [bp-Ch]
  bool *p_bool; // [sp+30h] [bp-8h]
  error_0 *v33; // [sp+34h] [bp-4h]
  retval_F3384 result; // [sp+48h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  p_int64 = (int64 *)runtime_newobject((internal_abi_Type *)&RTYPE_int64);
  p_bool = (bool *)runtime_newobject((internal_abi_Type *)&RTYPE_bool);
  p_error = (error *)runtime_newobject((internal_abi_Type *)&RTYPE_error);
  tab = w.tab;
  if ( w.tab )
  {
    tab = w.tab->Type;
  }

  v33 = (error_0 *)p_error;
  PollFDAndNetwork = os_getPollFDAndNetwork((interface__0)__PAIR64__((unsigned int)w.data, (unsigned int)tab));
  if ( !PollFDAndNetwork._r0 || !PollFDAndNetwork._r0->IsStream )
  {
    goto LABEL_x3790;
  }

  if ( PollFDAndNetwork._r1.len == 3 )
  {
    if ( *PollFDAndNetwork._r1.str != 116 || PollFDAndNetwork._r1.str[1] != 99 || PollFDAndNetwork._r1.str[2] != 112 )
    {
      goto LABEL_x3790;
    }
  }
  else
  {
    if ( PollFDAndNetwork._r1.len != 4 )
    {
LABEL_x3790:
      result.written = *p_int64;
      result.handled = *(_BYTE *)p_bool;
      result.err = *v33;
      return result;
    }

    v6 = *PollFDAndNetwork._r1.str;
    v7 = v6 == 116;
    if ( v6 == 116 )
    {
      if ( PollFDAndNetwork._r1.str[1] == 99 )
      {
        if ( PollFDAndNetwork._r1.str[2] == 112 )
        {
          if ( PollFDAndNetwork._r1.str[3] == 52 )
          {
            goto LABEL_x34E0;
          }

          v7 = 1;
        }
        else
        {
          v7 = 1;
        }
      }
      else
      {
        v7 = 1;
      }
    }

    if ( (!v7
       || PollFDAndNetwork._r1.str[1] != 99
       || PollFDAndNetwork._r1.str[2] != 112
       || PollFDAndNetwork._r1.str[3] != 54)
      && (v6 != 117
       || PollFDAndNetwork._r1.str[1] != 110
       || PollFDAndNetwork._r1.str[2] != 105
       || PollFDAndNetwork._r1.str[3] != 120) )
    {
      goto LABEL_x3790;
    }
  }

LABEL_x34E0:
  if ( f )
  {
    v8 = nullptr;
    data = nullptr;
  }
  else
  {
    v8 = os_ErrInvalid.tab;
    data = os_ErrInvalid.data;
  }

  if ( v8 )
  {
    v10 = nullptr;
    v11 = nullptr;
  }
  else
  {
    p_os_rawConn = (os_rawConn *)runtime_newobject((internal_abi_Type *)&RTYPE_os_rawConn);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v13 = (os_File *)f;
      *v2 = f;
    }
    else
    {
      v13 = (os_File *)f;
    }

    p_os_rawConn->file = v13;
    v8 = nullptr;
    data = nullptr;
    v11 = p_os_rawConn;
    v10 = go_itab__ptr_os_rawConn_comma_syscall_RawConn;
  }

  v33->tab = v8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = data;
    v2[1] = v33->data;
  }

  v33->data = data;
  if ( v8 )
  {
    result.written = *p_int64;
    result.handled = *(_BYTE *)p_bool;
    result.err = *v33;
  }
  else
  {
    v29 = v11;
    v27 = v10;
    p_struct__F_uintptr_X0__ptr_int64_X1__ptr_error_X2__ptr_bool_X3__ptr_poll_FD_ = (struct__F_uintptr_X0__ptr_int64_X1__ptr_error_X2__ptr_bool_X3__ptr_poll_FD_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__ptr_int64_X1__ptr_error_X2__ptr_bool_X3__ptr_poll_FD_);
    p_struct__F_uintptr_X0__ptr_int64_X1__ptr_error_X2__ptr_bool_X3__ptr_poll_FD_->F = (uintptr)os__ptr_File_writeTo_func1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      v15 = p_int64;
      *v2 = p_int64;
      v16 = (error *)v33;
      v2[1] = v33;
      v17 = (bool *)p_bool;
      v2[2] = p_bool;
      r0 = PollFDAndNetwork._r0;
      v2[3] = PollFDAndNetwork._r0;
    }
    else
    {
      v15 = p_int64;
      v16 = (error *)v33;
      v17 = (bool *)p_bool;
      r0 = PollFDAndNetwork._r0;
    }

    p_struct__F_uintptr_X0__ptr_int64_X1__ptr_error_X2__ptr_bool_X3__ptr_poll_FD_->X0 = v15;
    p_struct__F_uintptr_X0__ptr_int64_X1__ptr_error_X2__ptr_bool_X3__ptr_poll_FD_->X1 = v16;
    p_struct__F_uintptr_X0__ptr_int64_X1__ptr_error_X2__ptr_bool_X3__ptr_poll_FD_->X2 = v17;
    p_struct__F_uintptr_X0__ptr_int64_X1__ptr_error_X2__ptr_bool_X3__ptr_poll_FD_->X3 = r0;
    PollFDAndNetwork._r0 = (internal_poll_FD *)((int (__gostk *)(os_rawConn *, struct__F_uintptr_X0__ptr_int64_X1__ptr_error_X2__ptr_bool_X3__ptr_poll_FD_ *))v27[4])(
                                                 v29,
                                                 p_struct__F_uintptr_X0__ptr_int64_X1__ptr_error_X2__ptr_bool_X3__ptr_poll_FD_);
    v19 = v33;
    if ( !v33->tab )
    {
      str = PollFDAndNetwork._r1.str;
      v33->tab = (internal_abi_ITab *)PollFDAndNetwork._r0;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = str;
        v2[1] = v19->data;
      }

      v19->data = str;
    }

    v21 = v19->tab;
    v22 = (os_SyscallError *)v19->data;
    if ( v19->tab == &go_itab_syscall_Errno_comma_error )
    {
      if ( v21 )
      {
        v30 = v19->data;
        v28 = v19->tab;
        p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
        p_os_SyscallError->Syscall.len = 8;
        p_os_SyscallError->Syscall.str = (uint8 *)"sendfile";
        p_os_SyscallError->Err.tab = v28;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v24 = v30;
          *v2 = v30;
        }
        else
        {
          v24 = v30;
        }

        p_os_SyscallError->Err.data = v24;
        v21 = (const internal_abi_ITab *)"`]-";
        v22 = p_os_SyscallError;
        v19 = v33;
      }
      else
      {
        v21 = nullptr;
        v22 = nullptr;
      }
    }

    v19->tab = (internal_abi_ITab *)v21;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v22;
      v2[1] = v19->data;
    }

    v19->data = v22;
    result.written = *p_int64;
    result.handled = *(_BYTE *)p_bool;
    result.err = *v19;
  }

  return result;
}
