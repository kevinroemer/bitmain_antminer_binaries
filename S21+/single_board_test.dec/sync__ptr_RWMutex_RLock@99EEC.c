// sync.(*RWMutex).RLock
void __gostk sync__ptr_RWMutex_RLock(sync_RWMutex_1 *rw)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  int skipframes; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(rw->w.state);
  sync_atomic_AddInt32();
  if ( skipframes < 0 )
  {
    sync_runtime_SemacquireRWMutexR(&rw->readerSem, 0, 0);
  }
}
