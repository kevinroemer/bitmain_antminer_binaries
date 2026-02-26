// unique.runtime_registerUniqueMapCleanup
void __gostk unique_runtime_registerUniqueMapCleanup(func f)
{
  chan_struct_ **v1; // r8
  int v2; // r10
  int v3; // r1
  chan_struct_ *p_chan_struct_; // r1
  struct__F_uintptr_X0_funcfunc_X1_func_ *p_struct__F_uintptr_X0_funcfunc_X1_func_; // r0
  void (__gostk **v6)(); // r1

  v3 = *(_DWORD *)(v2 + 8);
  p_chan_struct_ = (chan_struct_ *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 1);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = p_chan_struct_;
    v1[1] = (chan_struct_ *)runtime_uniqueMapCleanup;
  }

  runtime_uniqueMapCleanup = (chan_struct__0)p_chan_struct_;
  p_struct__F_uintptr_X0_funcfunc_X1_func_ = (struct__F_uintptr_X0_funcfunc_X1_func_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0_funcfunc_X1_func_);
  p_struct__F_uintptr_X0_funcfunc_X1_func_->F = (uintptr)runtime_unique_runtime_registerUniqueMapCleanup_gowrap1;
  p_struct__F_uintptr_X0_funcfunc_X1_func_->X0 = (PTR_funcfunc)&off_3236E8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v6 = (void (__gostk **)())f;
    *v1 = (chan_struct_ *)f;
  }
  else
  {
    v6 = (void (__gostk **)())f;
  }

  p_struct__F_uintptr_X0_funcfunc_X1_func_->X1 = v6;
  runtime_newproc((runtime_funcval *)p_struct__F_uintptr_X0_funcfunc_X1_func_);
}
