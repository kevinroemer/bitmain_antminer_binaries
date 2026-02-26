// context.(*cancelCtx).propagateCancel
void __gostk context__ptr_cancelCtx_propagateCancel(
        context_cancelCtx_0 *c,
        context_Context_0 parent,
        context_canceler_0 child)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r0
  context_cancelCtx_0 *v7; // r1
  void *data; // r2
  internal_abi_ITab *v9; // r0
  struct__F_uintptr_X0_context_canceler_X1_context_Context_ *p_struct__F_uintptr_X0_context_canceler_X1_context_Context_; // r0
  void *v11; // r2
  void *v12; // r1
  void *v13; // r0
  context_cancelCtx_0 *v14; // r2
  struct__F_uintptr_X0_context_Context_X1_context_canceler_ *p_struct__F_uintptr_X0_context_Context_X1_context_canceler_; // r0
  void *v16; // r1
  void *v17; // r2
  int tab_low; // r11
  context_cancelCtx_0 *r0; // r0
  internal_abi_ITab *v20; // r1
  runtime_hmap *v21; // r1
  char v22; // r11
  internal_abi_Type *v23; // [sp+8h] [bp-30h]
  internal_abi_Type *v24; // [sp+8h] [bp-30h]
  internal_abi_Type *v25; // [sp+8h] [bp-30h]
  void *key; // [sp+Ch] [bp-2Ch]
  retval_119A28 keya; // [sp+Ch] [bp-2Ch]
  error_0 keyb; // [sp+Ch] [bp-2Ch]
  int v29; // [sp+1Ch] [bp-1Ch]
  sync_Mutex *m; // [sp+24h] [bp-14h]
  internal_abi_ITab *v31; // [sp+28h] [bp-10h]
  void *v32; // [sp+28h] [bp-10h]
  context_stopCtx context_stopctx; // 0:^2C.12 BYREF

  v5 = *(_DWORD *)(v4 + 8);
  tab = parent.tab;
  v7 = c;
  c->Context.tab = parent.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    data = parent.data;
    *v3 = parent.data;
    v3[1] = v7->Context.data;
  }
  else
  {
    data = parent.data;
  }

  v7->Context.data = data;
  ((void (*)(void))tab[1].Inter)();
  if ( v23 )
  {
    LOWORD(key) = runtime_selectnbrecv(nullptr, (runtime_hchan_0 *)v23);
    if ( (_BYTE)key )
    {
      v29 = ((int (__gostk *)(void *))parent.tab[1].Type)(parent.data);
      v32 = key;
      keyb = context_Cause(parent);
      LOBYTE(v25) = 0;
      ((void (__gostk *)(void *, internal_abi_Type *, int, void *, internal_abi_ITab *, void *))child.tab[1].Inter)(
        child.data,
        v25,
        v29,
        v32,
        keyb.tab,
        keyb.data);
    }
    else
    {
      keya = context_parentCancelCtx(parent);
      if ( keya._r1 )
      {
        tab_low = SLOBYTE(keya._r0->Context.tab);
        m = &keya._r0->mu;
        sync__ptr_Mutex_Lock(&keya._r0->mu);
        r0 = keya._r0;
        v20 = keya._r0->err.tab;
        if ( v20 )
        {
          LOBYTE(v24) = 0;
          ((void (__gostk *)(void *, internal_abi_Type *, internal_abi_ITab *, void *, internal_abi_ITab *, void *))child.tab[1].Inter)(
            child.data,
            v24,
            v20,
            keya._r0->err.data,
            keya._r0->cause.tab,
            keya._r0->cause.data);
        }
        else
        {
          if ( !keya._r0->children )
          {
            v21 = runtime_makemap_small();
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v3 = v21;
              r0 = keya._r0;
              v3[1] = keya._r0->children;
            }
            else
            {
              r0 = keya._r0;
            }

            r0->children = (map_context_canceler_struct__0)v21;
          }

          v22 = *(_BYTE *)runtime_mapassign(
                            (internal_abi_MapType *)&RTYPE_map_context_canceler_struct_,
                            (runtime_hmap *)r0->children,
                            &child);
        }

        sync__ptr_Mutex_Unlock(m);
      }
      else
      {
        v9 = parent.tab;
        if ( parent.tab )
        {
          v9 = runtime_typeAssert(&context__typeAssert_0, parent.tab->Type);
        }

        if ( v9 )
        {
          v31 = v9;
          sync__ptr_Mutex_Lock(&c->mu);
          p_struct__F_uintptr_X0_context_canceler_X1_context_Context_ = (struct__F_uintptr_X0_context_canceler_X1_context_Context_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0_context_canceler_X1_context_Context_);
          p_struct__F_uintptr_X0_context_canceler_X1_context_Context_->F = (uintptr)context__ptr_cancelCtx_propagateCancel_func1;
          v11 = child.data;
          p_struct__F_uintptr_X0_context_canceler_X1_context_Context_->X0.tab = child.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v3 = v11;
            v12 = parent.data;
            v3[1] = parent.data;
          }
          else
          {
            v12 = parent.data;
          }

          p_struct__F_uintptr_X0_context_canceler_X1_context_Context_->X0.data = v11;
          p_struct__F_uintptr_X0_context_canceler_X1_context_Context_->X1.tab = parent.tab;
          p_struct__F_uintptr_X0_context_canceler_X1_context_Context_->X1.data = v12;
          context_stopctx.Context = (context_Context)parent;
          context_stopctx.stop = (PTR_func_bool)((int (__gostk *)(void *, struct__F_uintptr_X0_context_canceler_X1_context_Context_ *))v31->Fun[0])(
                                                  v12,
                                                  p_struct__F_uintptr_X0_context_canceler_X1_context_Context_);
          v13 = runtime_convT((internal_abi_Type *)&RTYPE_context_stopCtx, &context_stopctx);
          v14 = c;
          c->Context.tab = (internal_abi_ITab *)go_itab_context_stopCtx_comma_context_Context;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v3 = v13;
            v3[1] = v14->Context.data;
          }

          v14->Context.data = v13;
          sync__ptr_Mutex_Unlock(&c->mu);
        }
        else
        {
          sync_atomic_AddInt32();
          p_struct__F_uintptr_X0_context_Context_X1_context_canceler_ = (struct__F_uintptr_X0_context_Context_X1_context_canceler_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0_context_Context_X1_context_canceler_);
          p_struct__F_uintptr_X0_context_Context_X1_context_canceler_->F = (uintptr)context__ptr_cancelCtx_propagateCancel_func2;
          p_struct__F_uintptr_X0_context_Context_X1_context_canceler_->X0.tab = parent.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v16 = parent.data;
            *v3 = parent.data;
          }
          else
          {
            v16 = parent.data;
          }

          p_struct__F_uintptr_X0_context_Context_X1_context_canceler_->X0.data = v16;
          v17 = child.data;
          p_struct__F_uintptr_X0_context_Context_X1_context_canceler_->X1.tab = child.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            *v3 = v17;
          }

          p_struct__F_uintptr_X0_context_Context_X1_context_canceler_->X1.data = v17;
          runtime_newproc((runtime_funcval *)p_struct__F_uintptr_X0_context_Context_X1_context_canceler_);
        }
      }
    }
  }
}
