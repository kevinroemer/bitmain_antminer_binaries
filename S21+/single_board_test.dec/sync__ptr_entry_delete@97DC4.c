// sync.(*entry).delete
retval_97DC4 __gostk sync__ptr_entry_delete(sync_entry_0 *e)
{
  int v1; // r10
  int v2; // r1
  int v_low; // r11
  interface__0 *v4; // [sp+8h] [bp-10h]
  interface__0 *p; // [sp+14h] [bp-4h]
  retval_97DC4 value; // [sp+20h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  while ( 1 )
  {
    v_low = SLOBYTE(e->p.v);
    sync_atomic_LoadPointer();
    if ( !v4 || v4 == sync_expunged )
    {
      break;
    }

    p = v4;
    if ( sync_atomic_CompareAndSwapPointer(&e->p.v, v4, nullptr) )
    {
      value.value = *p;
      value.ok = 1;
      return value;
    }
  }

  value.value._type = nullptr;
  value.value.data = nullptr;
  value.ok = 0;
  return value;
}
