// os.(*File).copyFileRange
retval_F3C18 __gostk os__ptr_File_copyFileRange(os_File_0 *f, io_Reader_0 r)
{
  int v2; // r10
  int v3; // r1
  io_LimitedReader_0 *data; // r0
  int v5; // r1
  int v6; // r2
  internal_poll_FD *state; // r3
  internal_abi_ITab *tab; // r4
  _DWORD *v9; // r8
  uint32 Hash; // r5
  internal_abi_ITab *v11; // r4
  char v12; // t1
  internal_poll_FD *dst; // r3
  int state_low; // r11
  internal_abi_ITab *v15; // r0
  unsigned int v16; // r1
  char v17; // r2
  os_SyscallError *v18; // r3
  os_SyscallError *p_os_SyscallError; // r0
  void *v20; // r1
  int64 remain; // [sp+10h] [bp-30h]
  _BYTE remain_4[20]; // [sp+14h] [bp-2Ch]
  io_LimitedReader_0 *lr; // [sp+38h] [bp-8h]
  retval_F3C18 result; // [sp+50h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (RTYPE **)r.tab == go_itab__ptr_io_LimitedReader_comma_io_Reader )
  {
    data = (io_LimitedReader_0 *)r.data;
    v5 = *((_DWORD *)r.data + 2);
    v6 = *((_DWORD *)r.data + 3);
    state = *((internal_poll_FD **)r.data + 1);
    tab = *(internal_abi_ITab **)r.data;
  }
  else
  {
    v6 = 2147483647;
    v5 = -1;
    data = nullptr;
    tab = r.tab;
    state = (internal_poll_FD *)r.data;
  }

  v9 = (_DWORD *)(v5 == 0);
  if ( (v6 < 0) | (v6 == 0) & (unsigned __int8)v9 )
  {
    result.written = 0;
    result.handled = 1;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }
  else
  {
    if ( !tab )
    {
      goto LABEL_xE18;
    }

    Hash = tab->Hash;
    if ( Hash == 1626219098 )
    {
      if ( tab != (internal_abi_ITab *)go_itab__ptr_os_File_comma_io_Reader )
      {
LABEL_xE18:
        result.written = 0;
        result.handled = 0;
        result.err.tab = nullptr;
        result.err.data = nullptr;
        return result;
      }
    }
    else
    {
      if ( Hash != -1859119841 || tab != (internal_abi_ITab *)go_itab_os_fileWithoutWriteTo_comma_io_Reader )
      {
        goto LABEL_xE18;
      }

      state = (internal_poll_FD *)state->fdmu.state;
    }

    if ( state )
    {
      v11 = nullptr;
    }
    else
    {
      v11 = os_ErrInvalid.tab;
    }

    if ( v11 )
    {
      goto LABEL_xE18;
    }

    lr = data;
    v12 = f->file->pfd.fdmu.state;
    dst = (internal_poll_FD *)state->fdmu.state;
    state_low = SLOBYTE(dst->fdmu.state);
    LODWORD(remain) = v6;
    *(retval_E7004 *)&remain_4[4] = ((retval_E7004 (__gostk *)(bool, internal_poll_FD *, internal_poll_FD *, int64))*os_pollCopyFileRange)(
                                      (bool)f->file,
                                      dst,
                                      (internal_poll_FD *)v5,
                                      remain);
    v15 = *(internal_abi_ITab **)&remain_4[12];
    v16 = *(_DWORD *)remain_4;
    v17 = remain_4[8];
    v18 = *(os_SyscallError **)&remain_4[16];
    if ( lr )
    {
      lr->N -= *(_QWORD *)remain_4;
    }

    if ( *(const internal_abi_ITab **)&remain_4[12] == &go_itab_syscall_Errno_comma_error )
    {
      if ( *(_DWORD *)&remain_4[12] )
      {
        p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
        p_os_SyscallError->Syscall.len = 15;
        p_os_SyscallError->Syscall.str = (uint8 *)"copy_file_range";
        p_os_SyscallError->Err.tab = *(void **)&remain_4[12];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v20 = *(void **)&remain_4[16];
          *v9 = *(_DWORD *)&remain_4[16];
        }
        else
        {
          v20 = *(void **)&remain_4[16];
        }

        p_os_SyscallError->Err.data = v20;
        v16 = *(_DWORD *)remain_4;
        v17 = remain_4[8];
        v18 = p_os_SyscallError;
        v15 = (internal_abi_ITab *)"`]-";
      }
      else
      {
        v15 = nullptr;
        v18 = nullptr;
      }
    }

    result.written = __PAIR64__(*(unsigned int *)&remain_4[4], v16);
    result.handled = v17;
    result.err.tab = v15;
    result.err.data = v18;
  }

  return result;
}
