// sync.(*Mutex).Lock
void __gostk sync__ptr_Mutex_Lock(sync_Mutex *m)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  char v4; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(m->state);
  sync_atomic_CompareAndSwapInt32();
  if ( !v4 )
  {
    sync__ptr_Mutex_lockSlow(m);
  }
}
