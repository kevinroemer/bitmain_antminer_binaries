// sync.(*entry).tryExpungeLocked
bool __gostk sync__ptr_entry_tryExpungeLocked(sync_entry_0 *e)
{
  int v1; // r10
  int v2; // r1
  int v_low; // r11
  interface__0 *i; // r0
  interface__0 *old; // [sp+8h] [bp-Ch]
  interface__0 *olda; // [sp+8h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v_low = SLOBYTE(e->p.v);
  sync_atomic_LoadPointer();
  for ( i = old; !i; i = olda )
  {
    if ( sync_atomic_CompareAndSwapPointer(&e->p.v, nullptr, sync_expunged) )
    {
      return 1;
    }

    sync_atomic_LoadPointer();
  }

  return i == sync_expunged;
}
