// sync.(*entry).trySwap
retval_97E74 __gostk sync__ptr_entry_trySwap(sync_entry_0 *e, interface__0 *i)
{
  int v2; // r10
  int v3; // r1
  int v_low; // r11
  interface__0 *v5; // [sp+8h] [bp-10h]
  interface__0 *p; // [sp+14h] [bp-4h]
  retval_97E74 result; // [sp+24h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  while ( 1 )
  {
    v_low = SLOBYTE(e->p.v);
    sync_atomic_LoadPointer();
    if ( v5 == sync_expunged )
    {
      break;
    }

    p = v5;
    if ( sync_atomic_CompareAndSwapPointer(&e->p.v, v5, i) )
    {
      result._r0 = p;
      result._r1 = 1;
      return result;
    }
  }

  result._r0 = nullptr;
  result._r1 = 0;
  return result;
}
