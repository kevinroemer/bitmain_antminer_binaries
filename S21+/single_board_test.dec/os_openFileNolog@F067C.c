// os.openFileNolog
retval_F067C __gostk os_openFileNolog(string name, int flag, unsigned int perm)
{
  int v3; // r10
  int v4; // r1
  io_fs_PathError *p_io_fs_PathError; // r0
  uint8 *str; // r1
  void *data; // r2
  os_File_0 *v8; // r0
  os_file_0 *file; // r1
  char state; // t1
  _ptr__slice_syscall_Iovec iovecs; // r3
  internal_abi_ITab *typ; // [sp+4h] [bp-48h]
  void *namea; // [sp+8h] [bp-44h]
  int fd; // [sp+1Ch] [bp-30h] BYREF
  internal_poll_SysFile s; // [sp+20h] [bp-2Ch] BYREF
  error_0 e; // [sp+24h] [bp-28h] BYREF
  _DWORD v17[4]; // [sp+2Ch] [bp-20h] BYREF
  string v18; // [sp+3Ch] [bp-10h]
  int v19; // [sp+44h] [bp-8h]
  unsigned int v20; // [sp+48h] [bp-4h]
  retval_F067C result; // [sp+60h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  fd = 0;
  s.iovecs = nullptr;
  e.tab = nullptr;
  e.data = nullptr;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB0)(0, v17);
  v17[0] = os_openFileNolog_func1;
  v17[1] = &fd;
  v17[2] = &s;
  v17[3] = &e;
  v18 = name;
  v19 = flag;
  v20 = perm;
  do
  {
    ((void (*)(void))v17[0])();
  }
  while ( typ == &go_itab_syscall_Errno_comma_error && runtime_ifaceeq(typ, namea, &unk_374624) );

  if ( e.tab )
  {
    p_io_fs_PathError = (io_fs_PathError *)runtime_newobject((internal_abi_Type *)&RTYPE_io_fs_PathError);
    p_io_fs_PathError->Op.len = 4;
    p_io_fs_PathError->Op.str = (uint8 *)"open";
    p_io_fs_PathError->Path.len = name.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      str = name.str;
      *(_DWORD *)perm = name.str;
    }
    else
    {
      str = name.str;
    }

    p_io_fs_PathError->Path.str = str;
    data = e.data;
    p_io_fs_PathError->Err.tab = e.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *(_DWORD *)perm = data;
    }

    p_io_fs_PathError->Err.data = data;
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = p_io_fs_PathError;
  }
  else
  {
    v8 = os_newFile(fd, name, 1, (flag & 0x800) != 0);
    file = v8->file;
    state = v8->file->pfd.fdmu.state;
    iovecs = s.iovecs;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)perm = iovecs;
      *(_DWORD *)(perm + 4) = file->pfd.SysFile.iovecs;
    }

    file->pfd.SysFile.iovecs = iovecs;
    result._r0 = v8;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
