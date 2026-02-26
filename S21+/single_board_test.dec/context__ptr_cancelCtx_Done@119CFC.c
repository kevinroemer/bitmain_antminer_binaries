// context.(*cancelCtx).Done
_chan_left_chan_struct__0 __gostk context__ptr_cancelCtx_Done(context_cancelCtx_0 *c)
{
  int v1; // r10
  int v2; // r1
  int tab_low; // r11
  interface__0 v4; // r0
  interface__0 size; // [sp+8h] [bp-24h]
  interface__0 sizea; // [sp+8h] [bp-24h]
  _DWORD v7[2]; // [sp+14h] [bp-18h] BYREF
  void *data; // [sp+1Ch] [bp-10h]
  sync_Mutex *p_mu; // [sp+20h] [bp-Ch]
  sync_atomic_Value_1 *v; // [sp+24h] [bp-8h]
  void (**v11)(void); // [sp+28h] [bp-4h]
  _chan_left_chan_struct__0 result; // [sp+34h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v11 = nullptr;
  tab_low = SLOBYTE(c->Context.tab);
  v = &c->done;
  size = sync_atomic__ptr_Value_Load(&c->done);
  if ( size._type )
  {
    if ( (const internal_abi_ChanType *)size._type != &RTYPE_chan_struct_ )
    {
      runtime_panicdottypeE(size._type, &RTYPE_chan_struct_.Type, (internal_abi_Type *)&RTYPE_interface_);
    }

    return (_chan_left_chan_struct__0)size.data;
  }
  else
  {
    p_mu = &c->mu;
    sync__ptr_Mutex_Lock(&c->mu);
    v7[0] = context__ptr_cancelCtx_Done_deferwrap1;
    v7[1] = &c->mu;
    v11 = (void (**)(void))v7;
    v4 = sync_atomic__ptr_Value_Load(v);
    if ( !v4._type )
    {
      sizea.data = runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 0);
      data = sizea.data;
      sizea._type = (internal_abi_Type *)&RTYPE_chan_struct_;
      sync_atomic__ptr_Value_Store(v, sizea);
      v4._type = (internal_abi_Type *)&RTYPE_chan_struct_;
      v4.data = data;
    }

    if ( (const internal_abi_ChanType *)v4._type != &RTYPE_chan_struct_ )
    {
      runtime_panicdottypeE(v4._type, &RTYPE_chan_struct_.Type, (internal_abi_Type *)&RTYPE_interface_);
    }

    result = (_chan_left_chan_struct__0)v4.data;
    (*v11)();
  }

  return result;
}
