// sync.(*RWMutex).Lock
void __gostk sync__ptr_RWMutex_Lock(sync_RWMutex_1 *rw)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  int skipframes; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(rw->w.state);
  sync__ptr_Mutex_Lock(&rw->w);
  sync_atomic_AddInt32();
  if ( skipframes != -1073741824 )
  {
    sync_atomic_AddInt32();
    if ( skipframes )
    {
      sync_runtime_SemacquireRWMutex(&rw->writerSem, 0, 0);
    }
  }
}
