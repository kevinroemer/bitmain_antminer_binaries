// context.parentCancelCtx
retval_119A28 __gostk context_parentCancelCtx(context_Context_0 parent)
{
  int v1; // r10
  int v2; // r1
  int tab_low; // r11
  _chan_left_chan_struct__0 data; // r0
  hchan<struct_> *v5; // [sp+8h] [bp-18h]
  interface__0 v6; // [sp+8h] [bp-18h]
  RTYPE *v7; // [sp+10h] [bp-10h]
  context_cancelCtx_0 *v8; // [sp+14h] [bp-Ch]
  _chan_left_chan_struct__0 done; // [sp+18h] [bp-8h]
  retval_119A28 result; // [sp+2Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))parent.tab[1].Inter)();
  if ( context_closedchan != v5 && v5 )
  {
    done = v5;
    ((void (*)(void))parent.tab[1].Hash)();
    if ( v7 == &RTYPE__ptr_context_cancelCtx )
    {
      tab_low = SLOBYTE(v8->Context.tab);
      v6 = sync_atomic__ptr_Value_Load(&v8->done);
      if ( (const internal_abi_ChanType *)v6._type == &RTYPE_chan_struct_ )
      {
        data = (_chan_left_chan_struct__0)v6.data;
      }
      else
      {
        data = nullptr;
      }

      if ( data == done )
      {
        result._r0 = v8;
        result._r1 = 1;
      }
      else
      {
        result._r0 = nullptr;
        result._r1 = 0;
      }
    }
    else
    {
      result._r0 = nullptr;
      result._r1 = 0;
    }
  }
  else
  {
    result._r0 = nullptr;
    result._r1 = 0;
  }

  return result;
}
