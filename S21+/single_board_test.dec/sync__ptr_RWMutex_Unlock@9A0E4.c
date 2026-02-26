// sync.(*RWMutex).Unlock
void __gostk sync__ptr_RWMutex_Unlock(sync_RWMutex_1 *rw)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  int v4; // r0
  string s; // [sp+4h] [bp-14h]
  int skipframes; // [sp+Ch] [bp-Ch]
  int i; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(rw->w.state);
  sync_atomic_AddInt32();
  v4 = skipframes;
  if ( skipframes >= 1073741824 )
  {
    s.str = (uint8 *)"sync: Unlock of unlocked RWMutex";
    s.len = 32;
    sync_fatal(s);
    v4 = skipframes;
  }

  while ( v4 > 0 )
  {
    i = v4;
    sync_runtime_Semrelease(&rw->readerSem, 0, 0);
    v4 = i - 1;
  }

  sync__ptr_Mutex_Unlock(&rw->w);
}
