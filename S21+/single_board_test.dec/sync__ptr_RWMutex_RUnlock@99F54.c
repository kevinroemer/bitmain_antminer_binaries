// sync.(*RWMutex).RUnlock
void __gostk sync__ptr_RWMutex_RUnlock(sync_RWMutex_1 *rw)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  int v4; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(rw->w.state);
  sync_atomic_AddInt32();
  if ( v4 < 0 )
  {
    sync__ptr_RWMutex_rUnlockSlow(rw, v4);
  }
}
