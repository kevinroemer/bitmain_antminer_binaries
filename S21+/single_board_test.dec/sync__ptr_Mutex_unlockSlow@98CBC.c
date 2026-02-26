// sync.(*Mutex).unlockSlow
void __gostk sync__ptr_Mutex_unlockSlow(sync_Mutex *m, int32 old)
{
  int v2; // r10
  int v3; // r1
  int32 state; // r0
  sync_Mutex *v5; // r1
  int state_low; // r11
  int v7; // r11
  string s; // [sp+4h] [bp-10h]
  char v9; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  state = old;
  if ( ((old + 1) & 1) == 0 )
  {
    s.str = (uint8 *)"sync: unlock of unlocked mutex";
    s.len = 30;
    sync_fatal(s);
    state = old;
  }

  if ( (state & 4) != 0 )
  {
    state_low = SLOBYTE(m->state);
    sync_runtime_Semrelease(&m->sema, 1, 1);
  }
  else
  {
    v5 = m;
    while ( state >> 3 && (state & 7) == 0 )
    {
      v7 = SLOBYTE(v5->state);
      sync_atomic_CompareAndSwapInt32();
      if ( v9 )
      {
        sync_runtime_Semrelease(&m->sema, 0, 1);
        return;
      }

      v5 = m;
      state = m->state;
    }
  }
}
