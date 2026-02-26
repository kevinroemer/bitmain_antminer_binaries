// os.(*File).spliceToFile
retval_F39C0 __gostk os__ptr_File_spliceToFile(os_File_0 *f, io_Reader_0 r)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  io_LimitedReader_0 *data; // r0
  int v6; // r1
  int v7; // r2
  void *v8; // r3
  internal_abi_ITab *tab; // r4
  int state; // r11
  internal_abi_ITab *v11; // r0
  unsigned int v12; // r1
  char v13; // r2
  os_SyscallError *v14; // r3
  os_SyscallError *p_os_SyscallError; // r0
  void *v16; // r1
  retval_F3EDC src; // [sp+Ch] [bp-3Ch]
  _BYTE remain_4[20]; // [sp+14h] [bp-34h]
  unsigned __int64 v19; // [sp+2Ch] [bp-1Ch]
  io_LimitedReader_0 *lr; // [sp+40h] [bp-8h]
  retval_F39C0 result; // [sp+58h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (RTYPE **)r.tab == go_itab__ptr_io_LimitedReader_comma_io_Reader )
  {
    data = (io_LimitedReader_0 *)r.data;
    v6 = *((_DWORD *)r.data + 2);
    v7 = *((_DWORD *)r.data + 3);
    v8 = *((void **)r.data + 1);
    tab = *(internal_abi_ITab **)r.data;
  }
  else
  {
    v7 = 2147483647;
    v6 = -1;
    tab = r.tab;
    data = nullptr;
    v8 = r.data;
  }

  if ( v7 < 0 || v7 == 0 && v6 == 0 )
  {
    result.written = 0;
    result.handled = 1;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }
  else
  {
    lr = data;
    v19 = __PAIR64__(v7, v6);
    if ( tab )
    {
      tab = (internal_abi_ITab *)tab->Type;
    }

    src = os_getPollFDAndNetwork((interface__0)__PAIR64__((unsigned int)v8, (unsigned int)tab));
    if ( src._r0 && src._r0->IsStream )
    {
      state = f->file->pfd.fdmu.state;
      src._r1.str = (uint8 *)HIDWORD(v19);
      *(retval_EAC78 *)&remain_4[4] = ((retval_EAC78 (__gostk *)(bool, internal_poll_FD *, internal_poll_FD *, int64))*os_pollSplice)(
                                        (bool)f->file,
                                        src._r0,
                                        (internal_poll_FD *)v19,
                                        *(_QWORD *)&src._r1);
      v11 = *(internal_abi_ITab **)&remain_4[12];
      v12 = *(_DWORD *)remain_4;
      v13 = remain_4[8];
      v14 = *(os_SyscallError **)&remain_4[16];
      if ( lr )
      {
        lr->N = v19 - *(_QWORD *)remain_4;
      }

      if ( *(const internal_abi_ITab **)&remain_4[12] == &go_itab_syscall_Errno_comma_error )
      {
        if ( *(_DWORD *)&remain_4[12] )
        {
          p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
          p_os_SyscallError->Syscall.len = 6;
          p_os_SyscallError->Syscall.str = (uint8 *)"splice";
          p_os_SyscallError->Err.tab = *(void **)&remain_4[12];
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v16 = *(void **)&remain_4[16];
            *v2 = *(_DWORD *)&remain_4[16];
          }
          else
          {
            v16 = *(void **)&remain_4[16];
          }

          p_os_SyscallError->Err.data = v16;
          v12 = *(_DWORD *)remain_4;
          v13 = remain_4[8];
          v14 = p_os_SyscallError;
          v11 = (internal_abi_ITab *)"`]-";
        }
        else
        {
          v11 = nullptr;
          v14 = nullptr;
        }
      }

      result.written = __PAIR64__(*(unsigned int *)&remain_4[4], v12);
      result.handled = v13;
      result.err.tab = v11;
      result.err.data = v14;
    }
    else
    {
      result.written = 0;
      result.handled = 0;
      result.err.tab = nullptr;
      result.err.data = nullptr;
    }
  }

  return result;
}
