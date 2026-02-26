// crypto/rand.init.0
void __gostk crypto_rand_init_0()
{
  struct__F_uintptr_X0_int_X1_func_slice_uint8_error_ **v0; // r8
  int v1; // r10
  int v2; // r1
  struct__F_uintptr_X0_int_X1_func_slice_uint8_error_ *p_struct__F_uintptr_X0_int_X1_func_slice_uint8_error_; // r0

  v2 = *(_DWORD *)(v1 + 8);
  p_struct__F_uintptr_X0_int_X1_func_slice_uint8_error_ = (struct__F_uintptr_X0_int_X1_func_slice_uint8_error_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0_int_X1_func_slice_uint8_error_);
  p_struct__F_uintptr_X0_int_X1_func_slice_uint8_error_->F = (uintptr)crypto_rand_init_0_batched_func1;
  p_struct__F_uintptr_X0_int_X1_func_slice_uint8_error_->X0 = 33554431;
  p_struct__F_uintptr_X0_int_X1_func_slice_uint8_error_->X1 = (PTR_func_slice_uint8_error)&param.flags;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_struct__F_uintptr_X0_int_X1_func_slice_uint8_error_;
    v0[1] = (struct__F_uintptr_X0_int_X1_func_slice_uint8_error_ *)crypto_rand_altGetRandom;
  }

  crypto_rand_altGetRandom = (func_slice_uint8_error)p_struct__F_uintptr_X0_int_X1_func_slice_uint8_error_;
}
