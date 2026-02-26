// os.newFile
os_File_0 *__gostk os_newFile(int fd, string name, int kind, bool nonBlocking)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  bool v7; // r1
  os_file *p_os_file; // r0
  int v9; // r1
  bool nonblocking; // r2
  uint8 *str; // r3
  internal_poll_FD **v12; // r4
  _BOOL4 v13; // r5
  bool v14; // r0
  internal_abi_ITab *tab; // r0
  bool v16; // zf
  os_File_0 *v17; // r0
  int state_low; // r11
  void **p_file; // r0
  interface__0 typ; // [sp+4h] [bp-20h]
  interface__0 finalizer; // [sp+Ch] [bp-18h]
  bool clearNonBlock; // [sp+1Eh] [bp-6h]
  bool v23; // [sp+1Fh] [bp-5h]
  os_File_0 *f; // [sp+20h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = fd == 1 || fd == 2;
  v23 = v7;
  f = (os_File_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_os_File);
  p_os_file = (os_file *)runtime_newobject((internal_abi_Type *)&RTYPE_os_file);
  v9 = fd;
  p_os_file->pfd.Sysfd = fd;
  nonblocking = 1;
  p_os_file->pfd.IsStream = 1;
  p_os_file->pfd.ZeroReadIsEOF = 1;
  p_os_file->name.len = name.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    str = name.str;
    *v4 = name.str;
    v4[1] = (uint8 *)p_os_file;
    v12 = (internal_poll_FD **)f;
    v4[2] = (uint8 *)f->file;
  }
  else
  {
    str = name.str;
    v12 = (internal_poll_FD **)f;
  }

  p_os_file->name.str = str;
  p_os_file->stdoutOrErr = v23;
  *v12 = &p_os_file->pfd;
  v13 = kind == 1 || kind == 2 || kind == 3 || nonBlocking;
  if ( v13 )
  {
    if ( nonBlocking )
    {
      if ( kind == 3 )
      {
        p_os_file->nonblock = nonblocking;
      }

      v14 = 0;
    }
    else
    {
      tab = syscall_SetNonblock(v9, nonblocking).tab;
      v16 = tab == nullptr;
      if ( tab )
      {
        v17 = f;
      }
      else
      {
        v17 = f;
        f->file->nonblock = 1;
      }

      LOBYTE(v13) = v16 && v13;
      v12 = (internal_poll_FD **)v17;
      v14 = v16;
    }
  }
  else
  {
    LOBYTE(v13) = 0;
    v14 = 0;
  }

  clearNonBlock = v14;
  state_low = SLOBYTE((*v12)->fdmu.state);
  if ( (unsigned int)internal_poll__ptr_FD_Init(*v12, (string)(*(unsigned int *)"?\x8B0" | 0x400000000LL), v13).tab
    && clearNonBlock )
  {
    if ( syscall_SetNonblock(fd, 0).tab )
    {
      p_file = (void **)&f->file;
    }
    else
    {
      p_file = (void **)&f->file;
      f->file->nonblock = 0;
    }
  }
  else
  {
    p_file = (void **)&f->file;
  }

  typ._type = &RTYPE__ptr_os_file;
  typ.data = *p_file;
  finalizer._type = &RTYPE_PTR_func_ptr_os_file_error;
  finalizer.data = "d\v";
  runtime_SetFinalizer(typ, finalizer);
  return f;
}
