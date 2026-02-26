// sync.(*RWMutex).rUnlockSlow
void __gostk sync__ptr_RWMutex_rUnlockSlow(sync_RWMutex_1 *rw, int32 r)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  string s; // [sp+4h] [bp-Ch]
  int skipframes; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( r == -1 || r == -1073741825 )
  {
    s.str = (uint8 *)"sync: RUnlock of unlocked RWMutex";
    s.len = 33;
    sync_fatal(s);
  }

  state_low = SLOBYTE(rw->w.state);
  sync_atomic_AddInt32();
  if ( !skipframes )
  {
    sync_runtime_Semrelease(&rw->writerSem, 0, 1);
  }
}
