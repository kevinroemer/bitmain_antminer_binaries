// sync.(*entry).load
retval_97420 __gostk sync__ptr_entry_load(sync_entry_0 *e)
{
  int v1; // r10
  int v2; // r1
  int v_low; // r11
  interface__0 *v4; // [sp+8h] [bp-4h]
  retval_97420 value; // [sp+14h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v_low = SLOBYTE(e->p.v);
  sync_atomic_LoadPointer();
  if ( !v4 || v4 == sync_expunged )
  {
    value.value._type = nullptr;
    value.value.data = nullptr;
    value.ok = 0;
  }
  else
  {
    value.value = *v4;
    value.ok = 1;
  }

  return value;
}
