// os.(*File).SyscallConn
retval_EFC54 __gostk os__ptr_File_SyscallConn(os_File_0 *f)
{
  os_File_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r2
  os_rawConn *p_os_rawConn; // r1
  os_File *v7; // r0
  retval_EFC54 result; // [sp+18h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( f )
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
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = tab;
    result._r1.data = data;
  }
  else
  {
    p_os_rawConn = (os_rawConn *)runtime_newobject((internal_abi_Type *)&RTYPE_os_rawConn);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v7 = (os_File *)f;
      *v1 = f;
    }
    else
    {
      v7 = (os_File *)f;
    }

    p_os_rawConn->file = v7;
    result._r0.tab = (internal_abi_ITab *)go_itab__ptr_os_rawConn_comma_syscall_RawConn;
    result._r0.data = p_os_rawConn;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
