// context.(*cancelCtx).cancel
void __gostk context__ptr_cancelCtx_cancel(context_cancelCtx_0 *c, bool removeFromParent, error_0 err, error_0 cause)
{
  void **v4; // r8
  int v5; // r10
  int v6; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  int tab_low; // r11
  context_cancelCtx_0 *v10; // r0
  void *v11; // r2
  void *v12; // r3
  runtime_hchan_0 *v13; // r0
  map_context_canceler_struct__0 children; // r3
  runtime_hmap *v15; // r3
  context_cancelCtx_0 *v16; // r0
  map_context_canceler_struct__0 v17; // r1
  void *v18; // r1
  interface__0 m; // [sp+4h] [bp-58h]
  interface__0 val; // [sp+8h] [bp-54h]
  interface__0 valb; // [sp+8h] [bp-54h]
  int vala; // [sp+8h] [bp-54h]
  context_canceler_0 val_4; // [sp+Ch] [bp-50h]
  internal_abi_ITab *cause_tab_0; // [sp+1Ch] [bp-40h]
  sync_atomic_Value_1 *v; // [sp+20h] [bp-3Ch]
  sync_Mutex *p_mu; // [sp+24h] [bp-38h]
  void *cause_data_0; // [sp+28h] [bp-34h]
  runtime_hiter it; // [sp+2Ch] [bp-30h] BYREF

  v6 = *(_DWORD *)(v5 + 8);
  tab = err.tab;
  if ( !err.tab )
  {
    m._type = (internal_abi_Type *)&RTYPE_string;
    m.data = &sContextInterna;
    runtime_gopanic(m);
  }

  if ( cause.tab )
  {
    data = cause.data;
    tab = cause.tab;
  }
  else
  {
    data = err.data;
  }

  cause_tab_0 = tab;
  cause_data_0 = data;
  tab_low = SLOBYTE(c->Context.tab);
  p_mu = &c->mu;
  sync__ptr_Mutex_Lock(&c->mu);
  v10 = c;
  if ( c->err.tab )
  {
    sync__ptr_Mutex_Unlock(p_mu);
  }
  else
  {
    c->err.tab = err.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      v11 = err.data;
      *v4 = err.data;
      v4[1] = v10->err.data;
      v12 = cause_data_0;
      v4[2] = cause_data_0;
      v4[3] = v10->cause.data;
    }
    else
    {
      v11 = err.data;
      v12 = cause_data_0;
    }

    v10->err.data = v11;
    v10->cause.tab = cause_tab_0;
    v10->cause.data = v12;
    v = &v10->done;
    val = sync_atomic__ptr_Value_Load(&v10->done);
    if ( (const internal_abi_ChanType *)val._type == &RTYPE_chan_struct_ )
    {
      v13 = (runtime_hchan_0 *)val.data;
    }
    else
    {
      v13 = nullptr;
    }

    if ( v13 )
    {
      runtime_closechan(v13);
    }
    else
    {
      valb._type = (internal_abi_Type *)&RTYPE_chan_struct_;
      valb.data = context_closedchan;
      sync_atomic__ptr_Value_Store(v, valb);
    }

    children = c->children;
    ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
    runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map_context_canceler_struct_, v15, &it);
    while ( it.key )
    {
      LOBYTE(vala) = 0;
      cause_tab_0 = (internal_abi_ITab *)(*(int (__gostk **)(_DWORD, int, internal_abi_ITab *, void *, internal_abi_ITab *, void *))(*(_DWORD *)it.key + 16))(
                                           *((_DWORD *)it.key + 1),
                                           vala,
                                           err.tab,
                                           err.data,
                                           cause_tab_0,
                                           cause_data_0);
      runtime_mapiternext(&it);
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v17 = c->children;
      runtime_gcWriteBarrier1();
      *v4 = v18;
    }
    else
    {
      v16 = c;
    }

    v16->children = nullptr;
    sync__ptr_Mutex_Unlock(p_mu);
    if ( removeFromParent )
    {
      val_4.tab = (internal_abi_ITab *)go_itab__ptr_context_cancelCtx_comma_context_canceler;
      val_4.data = c;
      context_removeChild(c->Context, val_4);
    }
  }
}
