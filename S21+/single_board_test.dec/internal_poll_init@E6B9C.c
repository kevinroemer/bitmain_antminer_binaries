// internal/poll.init
void __gostk internal_poll_init()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0 *p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0; // r0
  interface_ *v4; // r1
  bool *v5; // r2
  go_shape_bool *v6; // r3
  PTR_func_go_shape_bool *v7; // r4
  struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_ *p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_; // r0
  sync_Once *v9; // r1
  void (__gostk **v10)(); // r2
  bool *v11; // r3
  interface_ *v12; // r4
  go_shape_bool *v13; // r5
  struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0 *v14; // [sp+10h] [bp-18h]
  bool *p_bool; // [sp+14h] [bp-14h]
  go_shape_bool *p_go_shape_bool; // [sp+18h] [bp-10h]
  interface_ *p_interface_; // [sp+1Ch] [bp-Ch]
  sync_Once *p_sync_Once; // [sp+20h] [bp-8h]
  PTR_func_go_shape_bool *p_PTR_func_go_shape_bool; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p_PTR_func_go_shape_bool = (PTR_func_go_shape_bool *)runtime_newobject((internal_abi_Type *)&RTYPE_PTR_func_go_shape_bool);
  *p_PTR_func_go_shape_bool = (PTR_func_go_shape_bool)&off_32372C;
  p_sync_Once = (sync_Once *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_Once);
  p_bool = (bool *)runtime_newobject((internal_abi_Type *)&RTYPE_bool);
  p_interface_ = (interface_ *)runtime_newobject((internal_abi_Type *)&RTYPE_interface_);
  p_interface_->type = nullptr;
  p_interface_->data = nullptr;
  p_go_shape_bool = (go_shape_bool *)runtime_newobject((internal_abi_Type *)&RTYPE_go_shape_bool);
  p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0 = (struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0 *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0);
  p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0->F = (uintptr)internal_poll_init_OnceValue_go_shape_bool__func4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v4 = p_interface_;
    *v0 = p_interface_;
    v5 = (bool *)p_bool;
    v0[1] = p_bool;
    v6 = p_go_shape_bool;
    v0[2] = p_go_shape_bool;
    v7 = p_PTR_func_go_shape_bool;
    v0[3] = p_PTR_func_go_shape_bool;
  }
  else
  {
    v4 = p_interface_;
    v5 = (bool *)p_bool;
    v6 = p_go_shape_bool;
    v7 = p_PTR_func_go_shape_bool;
  }

  v14 = p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0;
  p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0->X0 = v4;
  p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0->X1 = v5;
  p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0->X2 = v6;
  p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0->X3 = v7;
  p_struct__F_uintptr_X0__ptr_interface__X1__ptr_bool_X2__ptr_go_shape_bool_X3__ptr_func_go_shape_bool_X4__ptr__3_uintptr__0->X4 = (_ptr__3_uintptr)sync__dict_OnceValue_bool_;
  p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_ = (struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_);
  p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_->F = (uintptr)internal_poll_init_OnceValue_go_shape_bool__func5;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier7();
    v9 = p_sync_Once;
    *v0 = p_sync_Once;
    v10 = (void (__gostk **)())v14;
    v0[1] = v14;
    v11 = (bool *)p_bool;
    v0[2] = p_bool;
    v12 = p_interface_;
    v0[3] = p_interface_;
    v13 = p_go_shape_bool;
    v0[4] = p_go_shape_bool;
    v0[5] = p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_;
    v0[6] = internal_poll_isKernelVersionGE53;
  }
  else
  {
    v9 = p_sync_Once;
    v10 = (void (__gostk **)())v14;
    v11 = (bool *)p_bool;
    v12 = p_interface_;
    v13 = p_go_shape_bool;
  }

  p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_->X0 = v9;
  p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_->X1 = v10;
  p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_->X2 = v11;
  p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_->X3 = v12;
  p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_->X4 = v13;
  p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_->X5 = (_ptr__3_uintptr)sync__dict_OnceValue_bool_;
  internal_poll_isKernelVersionGE53 = (func_bool)p_struct__F_uintptr_X0__ptr_sync_Once_X1_func_X2__ptr_bool_X3__ptr_interface__X4__ptr_go_shape_bool_X5__ptr__3_uintptr_;
}
