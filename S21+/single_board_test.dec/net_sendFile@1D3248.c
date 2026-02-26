// net.sendFile
retval_1D3248 __gostk net_sendFile(net_netFD_0 *c, io_Reader_0 r)
{
  int64 **v2; // r8
  int v3; // r10
  int v4; // r1
  io_LimitedReader_0 *data; // r1
  bool *v6; // r2
  internal_abi_ITab *tab; // r4
  os_File *v8; // r5
  int N_high; // r3
  int N; // r0
  internal_abi_ITab *v11; // r4
  RTYPE **v12; // r5
  os_rawConn *v13; // r6
  os_rawConn *p_os_rawConn; // r1
  os_File *v15; // r0
  _DWORD *v16; // r0
  int64 *v17; // r1
  error *v18; // r2
  bool *v19; // r3
  net_netFD_0 *v20; // r4
  internal_abi_ITab *v21; // r0
  void *v22; // r1
  int64 *v23; // r3
  int v24; // r5
  bool v25; // cf
  os_SyscallError *p_os_SyscallError; // r0
  void *v27; // r1
  bool *p_bool; // [sp+8h] [bp-38h]
  void *v29; // [sp+10h] [bp-30h]
  unsigned int v30; // [sp+18h] [bp-28h]
  int v31; // [sp+1Ch] [bp-24h]
  internal_abi_ITab *v32; // [sp+20h] [bp-20h]
  io_LimitedReader_0 *lr; // [sp+28h] [bp-18h]
  void *v34; // [sp+2Ch] [bp-14h]
  int64 *p_int64; // [sp+34h] [bp-Ch]
  error *p_error; // [sp+38h] [bp-8h]
  bool *v37; // [sp+3Ch] [bp-4h]
  retval_1D3248 result; // [sp+50h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  p_int64 = (int64 *)runtime_newobject((internal_abi_Type *)&RTYPE_int64);
  p_bool = (bool *)runtime_newobject((internal_abi_Type *)&RTYPE_bool);
  if ( (RTYPE **)r.tab == go_itab__ptr_io_LimitedReader_comma_io_Reader )
  {
    data = (io_LimitedReader_0 *)r.data;
  }
  else
  {
    data = nullptr;
  }

  v6 = (bool *)p_bool;
  if ( (RTYPE **)r.tab == go_itab__ptr_io_LimitedReader_comma_io_Reader )
  {
    N = data->N;
    N_high = HIDWORD(data->N);
    if ( N_high < 0 || N_high == 0 && N == 0 )
    {
      *(_DWORD *)p_int64 = 0;
      *((_DWORD *)p_int64 + 1) = 0;
      *(_BYTE *)p_bool = 1;
      result.written = *p_int64;
      result.err.tab = nullptr;
      result.err.data = nullptr;
      result.handled = *(_BYTE *)p_bool;
      return result;
    }

    tab = data->R.tab;
    v8 = (os_File *)data->R.data;
  }
  else
  {
    tab = r.tab;
    v8 = (os_File *)r.data;
    N_high = 2147483647;
    N = -1;
  }

  if ( tab != (internal_abi_ITab *)go_itab__ptr_os_File_comma_io_Reader )
  {
    goto LABEL_x5F0;
  }

  v11 = v8 ? nullptr : os_ErrInvalid.tab;
  v37 = (bool *)p_bool;
  lr = data;
  v30 = N;
  v31 = N_high;
  if ( v11 )
  {
    v12 = nullptr;
    v13 = nullptr;
  }
  else
  {
    p_os_rawConn = (os_rawConn *)runtime_newobject((internal_abi_Type *)&RTYPE_os_rawConn);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v15 = v8;
      *v2 = (int64 *)v8;
    }
    else
    {
      v15 = v8;
    }

    p_os_rawConn->file = v15;
    v6 = (bool *)p_bool;
    v11 = nullptr;
    v12 = go_itab__ptr_os_rawConn_comma_syscall_RawConn;
    v13 = p_os_rawConn;
  }

  if ( v11 )
  {
LABEL_x5F0:
    *(_DWORD *)p_int64 = 0;
    *((_DWORD *)p_int64 + 1) = 0;
    *v6 = 0;
    result.written = *p_int64;
    result.err.tab = nullptr;
    result.err.data = nullptr;
    result.handled = *v6;
  }
  else
  {
    p_error = (error *)runtime_newobject((internal_abi_Type *)&RTYPE_error);
    p_error->tab = nullptr;
    p_error->data = nullptr;
    v16 = runtime_newobject((internal_abi_Type *)&stru_2EC908);
    *v16 = net_sendFile_func1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      v17 = p_int64;
      *v2 = p_int64;
      v18 = p_error;
      v2[1] = (int64 *)p_error;
      v19 = p_bool;
      v2[2] = (int64 *)p_bool;
      v20 = c;
      v2[3] = (int64 *)c;
    }
    else
    {
      v17 = p_int64;
      v18 = p_error;
      v19 = p_bool;
      v20 = c;
    }

    v16[1] = v17;
    v16[2] = v18;
    v16[3] = v19;
    v16[4] = v20;
    v16[5] = v30;
    v16[6] = v31;
    v21 = (internal_abi_ITab *)((int (__gostk *)(os_rawConn *, _DWORD *))v12[4])(v13, v16);
    v22 = v29;
    if ( !v21 )
    {
      v21 = (internal_abi_ITab *)p_error->tab;
      v22 = p_error->data;
    }

    v23 = p_int64;
    if ( lr )
    {
      v24 = *((_DWORD *)p_int64 + 1);
      v25 = v30 >= *(_DWORD *)p_int64;
      LODWORD(lr->N) = v30 - *(_DWORD *)p_int64;
      HIDWORD(lr->N) = v31 - (v24 + !v25);
    }

    if ( v21 == &go_itab_syscall_Errno_comma_error )
    {
      if ( v21 )
      {
        v34 = v22;
        v32 = v21;
        p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
        p_os_SyscallError->Syscall.len = 8;
        p_os_SyscallError->Syscall.str = (uint8 *)"sendfile";
        p_os_SyscallError->Err.tab = v32;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v27 = v34;
          *v2 = (int64 *)v34;
        }
        else
        {
          v27 = v34;
        }

        p_os_SyscallError->Err.data = v27;
        v23 = p_int64;
        v22 = p_os_SyscallError;
        v21 = (internal_abi_ITab *)"`]-";
      }
      else
      {
        v21 = nullptr;
        v22 = nullptr;
      }
    }

    result.written = *v23;
    result.err.tab = v21;
    result.err.data = v22;
    result.handled = *v37;
  }

  return result;
}
