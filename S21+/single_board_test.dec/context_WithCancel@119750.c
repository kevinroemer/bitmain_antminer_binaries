// context.WithCancel
retval_119750 __gostk context_WithCancel(context_Context_0 parent)
{
  context_cancelCtx_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  struct__F_uintptr_X0__ptr_context_cancelCtx_ *p_struct__F_uintptr_X0__ptr_context_cancelCtx_; // r0
  context_cancelCtx *v5; // r1
  interface__0 typ; // [sp+4h] [bp-18h]
  context_canceler_0 child; // [sp+10h] [bp-Ch]
  context_cancelCtx_0 *c; // [sp+18h] [bp-4h]
  retval_119750 ctx; // [sp+28h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !parent.tab )
  {
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = "RT1";
    runtime_gopanic(typ);
  }

  c = (context_cancelCtx_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_context_cancelCtx);
  child.tab = (internal_abi_ITab *)go_itab__ptr_context_cancelCtx_comma_context_canceler;
  child.data = c;
  context__ptr_cancelCtx_propagateCancel(c, parent, child);
  p_struct__F_uintptr_X0__ptr_context_cancelCtx_ = (struct__F_uintptr_X0__ptr_context_cancelCtx_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__ptr_context_cancelCtx_);
  p_struct__F_uintptr_X0__ptr_context_cancelCtx_->F = (uintptr)context_WithCancel_func1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v5 = (context_cancelCtx *)c;
    *v1 = c;
  }
  else
  {
    v5 = (context_cancelCtx *)c;
  }

  p_struct__F_uintptr_X0__ptr_context_cancelCtx_->X0 = v5;
  ctx.ctx.tab = (internal_abi_ITab *)go_itab__ptr_context_cancelCtx_comma_context_Context;
  ctx.ctx.data = v5;
  ctx.cancel = (context_CancelFunc)p_struct__F_uintptr_X0__ptr_context_cancelCtx_;
  return ctx;
}
