// os.(*fileWithoutReadFrom).SyscallConn
retval_F5058 __gostk os__ptr_fileWithoutReadFrom_SyscallConn(os_fileWithoutReadFrom_0 *f)
{
  os_File_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_Type ***v4; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r2
  internal_abi_ITab *v7; // r0
  os_rawConn *v8; // r3
  os_rawConn *v9; // r1
  os_File *v10; // r0
  internal_abi_Type *typ; // [sp+4h] [bp-10h] BYREF
  os_rawConn *p_os_rawConn; // [sp+8h] [bp-Ch]
  os_File_0 *File; // [sp+10h] [bp-4h]
  retval_F5058 result; // [sp+1Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(internal_abi_Type ****)(v2 + 16);
  if ( v4 )
  {
    if ( &f == (os_fileWithoutReadFrom_0 **)*v4 )
    {
      *v4 = &typ;
    }
  }

  if ( f->File )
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
    File = f->File;
    p_os_rawConn = (os_rawConn *)runtime_newobject((internal_abi_Type *)&RTYPE_os_rawConn);
    v9 = p_os_rawConn;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v10 = (os_File *)File;
      *v1 = File;
    }
    else
    {
      v10 = (os_File *)File;
    }

    v9->file = v10;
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
