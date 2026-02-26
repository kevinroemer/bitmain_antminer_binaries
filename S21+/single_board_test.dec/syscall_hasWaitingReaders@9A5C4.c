// syscall.hasWaitingReaders
bool __gostk syscall_hasWaitingReaders(sync_RWMutex_1 *rw)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  int v5; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(rw->w.state);
  sync_atomic_LoadInt32();
  return v5 < 0 && v5 + 1073741824 > 0;
}
