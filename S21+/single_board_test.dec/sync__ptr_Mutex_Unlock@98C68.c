// sync.(*Mutex).Unlock
void __gostk sync__ptr_Mutex_Unlock(sync_Mutex *m)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  int32 v4; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(m->state);
  sync_atomic_AddInt32();
  if ( v4 )
  {
    sync__ptr_Mutex_unlockSlow(m, v4);
  }
}
