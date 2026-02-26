// context.removeChild
void __gostk context_removeChild(context_Context_0 parent, context_canceler_0 child)
{
  int v2; // r10
  int v3; // r1
  int tab_low; // r11
  runtime_hmap *children; // r0
  retval_119A28 key; // [sp+Ch] [bp-10h]
  sync_Mutex *m; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (RTYPE **)parent.tab == go_itab_context_stopCtx_comma_context_Context )
  {
    (**((void (***)(void))parent.data + 2))();
  }
  else
  {
    key = context_parentCancelCtx(parent);
    if ( key._r1 )
    {
      tab_low = SLOBYTE(key._r0->Context.tab);
      m = &key._r0->mu;
      sync__ptr_Mutex_Lock(&key._r0->mu);
      children = (runtime_hmap *)key._r0->children;
      if ( children )
      {
        runtime_mapdelete((internal_abi_MapType *)&RTYPE_map_context_canceler_struct_, children, &child);
      }

      sync__ptr_Mutex_Unlock(m);
    }
  }
}
