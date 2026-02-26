// sync.(*entry).tryLoadOrStore
retval_97A54 __gostk sync__ptr_entry_tryLoadOrStore(sync_entry_0 *e, interface__0 i)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  int v_low; // r11
  interface__0 *v6; // r0
  void *data; // r2
  interface__0 *old; // [sp+8h] [bp-10h]
  interface__0 *oldb; // [sp+8h] [bp-10h]
  interface__0 *olda; // [sp+8h] [bp-10h]
  interface__0 *v11; // [sp+14h] [bp-4h]
  retval_97A54 actual; // [sp+28h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v_low = SLOBYTE(e->p.v);
  sync_atomic_LoadPointer();
  if ( old == sync_expunged )
  {
    actual.actual._type = nullptr;
    actual.actual.data = nullptr;
    actual.loaded = 0;
    actual.ok = 0;
  }

  else if ( old )
  {
    actual.actual = *old;
    actual.loaded = 1;
    actual.ok = 1;
  }
  else
  {
    oldb = (interface__0 *)runtime_newobject((internal_abi_Type *)&RTYPE_interface_);
    v6 = oldb;
    oldb->_type = i._type;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      data = i.data;
      *v2 = i.data;
    }
    else
    {
      data = i.data;
    }

    v11 = v6;
    v6->data = data;
    while ( !sync_atomic_CompareAndSwapPointer(&e->p.v, nullptr, v6) )
    {
      sync_atomic_LoadPointer();
      if ( olda == sync_expunged )
      {
        actual.actual._type = nullptr;
        actual.actual.data = nullptr;
        actual.loaded = 0;
        actual.ok = 0;
        return actual;
      }

      if ( olda )
      {
        actual.actual = *olda;
        actual.loaded = 1;
        actual.ok = 1;
        return actual;
      }

      v6 = v11;
    }

    actual.actual = i;
    actual.loaded = 0;
    actual.ok = 1;
  }

  return actual;
}
