// os.openDirNolog
retval_F0980 __gostk os_openDirNolog(string name)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  io_fs_PathError *p_io_fs_PathError; // r0
  uint8 *str; // r1
  void *data; // r2
  os_File_0 *v7; // r0
  os_file_0 *file; // r1
  char state; // t1
  _ptr__slice_syscall_Iovec iovecs; // r3
  retval_F007C nonBlocking; // [sp+14h] [bp-20h]
  retval_F0980 result; // [sp+40h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  do
  {
    nonBlocking = os_open(name, 524288, 0);
  }
  while ( nonBlocking._r2.tab == &go_itab_syscall_Errno_comma_error
       && runtime_ifaceeq(nonBlocking._r2.tab, nonBlocking._r2.data, &unk_374624) );

  if ( nonBlocking._r2.tab )
  {
    p_io_fs_PathError = (io_fs_PathError *)runtime_newobject((internal_abi_Type *)&RTYPE_io_fs_PathError);
    p_io_fs_PathError->Op.len = 4;
    p_io_fs_PathError->Op.str = (uint8 *)"open";
    p_io_fs_PathError->Path.len = name.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      str = name.str;
      *v1 = name.str;
    }
    else
    {
      str = name.str;
    }

    p_io_fs_PathError->Path.str = str;
    data = nonBlocking._r2.data;
    p_io_fs_PathError->Err.tab = nonBlocking._r2.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v1 = data;
    }

    p_io_fs_PathError->Err.data = data;
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = p_io_fs_PathError;
  }
  else
  {
    v7 = os_newFile(nonBlocking._r0, name, 4, 0);
    file = v7->file;
    state = v7->file->pfd.fdmu.state;
    iovecs = nonBlocking._r1.iovecs;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = iovecs;
      v1[1] = file->pfd.SysFile.iovecs;
    }

    file->pfd.SysFile.iovecs = iovecs;
    result._r0 = v7;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
