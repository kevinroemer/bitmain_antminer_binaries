// os.init
void __gostk os_init()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  void *data; // r1
  void *v4; // r1
  void *v5; // r1
  void *v6; // r1
  void *v7; // r1
  void *v8; // r1
  void *v9; // r1
  os_File_0 *v10; // r1
  os_File_0 *v11; // r1
  os_File_0 *v12; // r1
  struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0 *p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0; // r0
  interface_ *v14; // r1
  bool *v15; // r2
  go_shape_interface__Error_string_ *v16; // r3
  PTR_func_go_shape_interface__Error_string_ *v17; // r4
  struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_ *p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_; // r0
  sync_Once *v19; // r1
  struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0 *v20; // r2
  bool *v21; // r3
  interface_ *v22; // r4
  go_shape_interface__Error_string_ *v23; // r5
  string name; // [sp+8h] [bp-24h]
  string namea; // [sp+8h] [bp-24h]
  string nameb; // [sp+8h] [bp-24h]
  struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0 *v27; // [sp+14h] [bp-18h]
  bool *p_bool; // [sp+18h] [bp-14h]
  go_shape_interface__Error_string_ *p_go_shape_interface__Error_string_; // [sp+1Ch] [bp-10h]
  interface_ *p_interface_; // [sp+20h] [bp-Ch]
  sync_Once *p_sync_Once; // [sp+24h] [bp-8h]
  PTR_func_go_shape_interface__Error_string_ *p_PTR_func_go_shape_interface__Error_string_; // [sp+28h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  data = io_fs_ErrInvalid.data;
  os_ErrInvalid.tab = io_fs_ErrInvalid.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = data;
    v0[1] = os_ErrInvalid.data;
  }

  os_ErrInvalid.data = data;
  v4 = io_fs_ErrPermission.data;
  os_ErrPermission.tab = io_fs_ErrPermission.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v4;
    v0[1] = os_ErrPermission.data;
  }

  os_ErrPermission.data = v4;
  v5 = io_fs_ErrExist.data;
  os_ErrExist.tab = io_fs_ErrExist.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v5;
    v0[1] = os_ErrExist.data;
  }

  os_ErrExist.data = v5;
  v6 = io_fs_ErrNotExist.data;
  os_ErrNotExist.tab = io_fs_ErrNotExist.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v6;
    v0[1] = os_ErrNotExist.data;
  }

  os_ErrNotExist.data = v6;
  v7 = io_fs_ErrClosed.data;
  os_ErrClosed.tab = io_fs_ErrClosed.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v7;
    v0[1] = os_ErrClosed.data;
  }

  os_ErrClosed.data = v7;
  v8 = internal_poll_ErrNoDeadline.data;
  os_ErrNoDeadline.tab = internal_poll_ErrNoDeadline.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v8;
    v0[1] = os_ErrNoDeadline.data;
  }

  os_ErrNoDeadline.data = v8;
  v9 = internal_poll_ErrDeadlineExceeded.data;
  os_ErrDeadlineExceeded.tab = internal_poll_ErrDeadlineExceeded.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v9;
    v0[1] = os_ErrDeadlineExceeded.data;
  }

  os_ErrDeadlineExceeded.data = v9;
  name.str = (uint8 *)"/dev/stdin";
  name.len = 10;
  v10 = os_NewFile(syscall_Stdin, name);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v10;
    v0[1] = os_Stdin;
  }

  os_Stdin = v10;
  namea.str = (uint8 *)"/dev/stdout";
  namea.len = 11;
  v11 = os_NewFile(syscall_Stdout, namea);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v11;
    v0[1] = os_Stdout;
  }

  os_Stdout = v11;
  nameb.str = (uint8 *)"/dev/stderr";
  nameb.len = 11;
  v12 = os_NewFile(syscall_Stderr, nameb);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v12;
    v0[1] = os_Stderr;
  }

  os_Stderr = v12;
  p_PTR_func_go_shape_interface__Error_string_ = (PTR_func_go_shape_interface__Error_string_ *)runtime_newobject((internal_abi_Type *)&RTYPE_PTR_func_go_shape_interface__Error_string_);
  *p_PTR_func_go_shape_interface__Error_string_ = (PTR_func_go_shape_interface__Error_string_)off_3232C8;
  p_sync_Once = (sync_Once *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_Once);
  p_bool = (bool *)runtime_newobject((internal_abi_Type *)&RTYPE_bool);
  p_interface_ = (interface_ *)runtime_newobject((internal_abi_Type *)&RTYPE_interface_);
  p_interface_->type = nullptr;
  p_interface_->data = nullptr;
  p_go_shape_interface__Error_string_ = (go_shape_interface__Error_string_ *)runtime_newobject((internal_abi_Type *)&RTYPE_go_shape_interface__Error_string_);
  p_go_shape_interface__Error_string_->tab = nullptr;
  p_go_shape_interface__Error_string_->data = nullptr;
  p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0 = (struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0 *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0);
  *(_DWORD *)p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0 = os_init_OnceValue_go_shape_interface__Error_string___func2;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v14 = p_interface_;
    *v0 = p_interface_;
    v15 = p_bool;
    v0[1] = p_bool;
    v16 = p_go_shape_interface__Error_string_;
    v0[2] = p_go_shape_interface__Error_string_;
    v17 = p_PTR_func_go_shape_interface__Error_string_;
    v0[3] = p_PTR_func_go_shape_interface__Error_string_;
  }
  else
  {
    v14 = p_interface_;
    v15 = p_bool;
    v16 = p_go_shape_interface__Error_string_;
    v17 = p_PTR_func_go_shape_interface__Error_string_;
  }

  v27 = p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0;
  *((_DWORD *)p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0
  + 1) = v14;
  *((_DWORD *)p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0
  + 2) = v15;
  *((_DWORD *)p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0
  + 3) = v16;
  *((_DWORD *)p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0
  + 4) = v17;
  *((_DWORD *)p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_interface__Error_string__X3__ptr_func_go_shape_interface__Error_string__X4__ptr__3_uintptr__0
  + 5) = sync__dict_OnceValue_error_;
  p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_ = (struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_);
  *(_DWORD *)p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_ = os_init_OnceValue_go_shape_interface__Error_string___func3;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier7();
    v19 = p_sync_Once;
    *v0 = p_sync_Once;
    v20 = v27;
    v0[1] = v27;
    v21 = p_bool;
    v0[2] = p_bool;
    v22 = p_interface_;
    v0[3] = p_interface_;
    v23 = p_go_shape_interface__Error_string_;
    v0[4] = p_go_shape_interface__Error_string_;
    v0[5] = p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_;
    v0[6] = os_checkPidfdOnce;
  }
  else
  {
    v19 = p_sync_Once;
    v20 = v27;
    v21 = p_bool;
    v22 = p_interface_;
    v23 = p_go_shape_interface__Error_string_;
  }

  *((_DWORD *)p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_
  + 1) = v19;
  *((_DWORD *)p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_
  + 2) = v20;
  *((_DWORD *)p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_
  + 3) = v21;
  *((_DWORD *)p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_
  + 4) = v22;
  *((_DWORD *)p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_
  + 5) = v23;
  *((_DWORD *)p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_
  + 6) = sync__dict_OnceValue_error_;
  os_checkPidfdOnce = (func_error)p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_interface__Error_string__X5__ptr__3_uintptr_;
}
