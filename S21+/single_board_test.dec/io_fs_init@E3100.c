// io/fs.init
void __gostk io_fs_init()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  void *data; // r1
  void *v4; // r1
  void *v5; // r1
  void *v6; // r1
  void *v7; // r1

  v2 = *(_DWORD *)(v1 + 8);
  data = internal_oserror_ErrInvalid.data;
  io_fs_ErrInvalid.tab = internal_oserror_ErrInvalid.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = data;
    v0[1] = io_fs_ErrInvalid.data;
  }

  io_fs_ErrInvalid.data = data;
  v4 = internal_oserror_ErrPermission.data;
  io_fs_ErrPermission.tab = internal_oserror_ErrPermission.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v4;
    v0[1] = io_fs_ErrPermission.data;
  }

  io_fs_ErrPermission.data = v4;
  v5 = internal_oserror_ErrExist.data;
  io_fs_ErrExist.tab = internal_oserror_ErrExist.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v5;
    v0[1] = io_fs_ErrExist.data;
  }

  io_fs_ErrExist.data = v5;
  v6 = internal_oserror_ErrNotExist.data;
  io_fs_ErrNotExist.tab = internal_oserror_ErrNotExist.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v6;
    v0[1] = io_fs_ErrNotExist.data;
  }

  io_fs_ErrNotExist.data = v6;
  v7 = internal_oserror_ErrClosed.data;
  io_fs_ErrClosed.tab = internal_oserror_ErrClosed.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v7;
    v0[1] = io_fs_ErrClosed.data;
  }

  io_fs_ErrClosed.data = v7;
}
