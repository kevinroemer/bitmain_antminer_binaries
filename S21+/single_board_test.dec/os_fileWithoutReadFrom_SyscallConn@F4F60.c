// os.fileWithoutReadFrom.SyscallConn
retval_F4F60 __gostk os_fileWithoutReadFrom_SyscallConn(os_fileWithoutReadFrom_0 f)
{
  os_fileWithoutReadFrom_0 *v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_Type ***v4; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r2
  internal_abi_ITab *v7; // r0
  os_rawConn *v8; // r3
  os_rawConn *v9; // r1
  os_File_0 *File; // r0
  internal_abi_Type *typ; // [sp+4h] [bp-Ch] BYREF
  os_rawConn *p_os_rawConn; // [sp+8h] [bp-8h]
  retval_F4F60 result; // [sp+18h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(internal_abi_Type ****)(v2 + 16);
  if ( v4 )
  {
    if ( &f == (os_fileWithoutReadFrom_0 *)*v4 )
    {
      *v4 = &typ;
    }
  }

  if ( f.File )
  {
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    tab = os_ErrInvalid.tab;
    data = os_ErrInvalid.data;
  }

  if ( tab )
  {
    v7 = nullptr;
    v8 = nullptr;
  }
  else
  {
    p_os_rawConn = (os_rawConn *)runtime_newobject((internal_abi_Type *)&RTYPE_os_rawConn);
    v9 = p_os_rawConn;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      File = f.File;
      v1->File = f.File;
    }
    else
    {
      File = f.File;
    }

    v9->file = (_ptr_os_File)File;
    v7 = (internal_abi_ITab *)go_itab__ptr_os_rawConn_comma_syscall_RawConn;
    v8 = v9;
    data = nullptr;
    tab = nullptr;
  }

  result._r0.tab = v7;
  result._r0.data = v8;
  result._r1.tab = tab;
  result._r1.data = data;
  return result;
}
