// runtime.(*rwmutex).rlock
void __gostk runtime__ptr_rwmutex_rlock(runtime_rwmutex *rw)
{
  char *v1; // r10
  int v2; // r1
  int key_low; // r11
  int v4; // r11
  int v5; // [sp+Ch] [bp-Ch]

  v2 = *((_DWORD *)v1 + 2);
  key_low = SLOBYTE(rw->rLock.key);
  ++*(_DWORD *)(*((_DWORD *)v1 + 6) + 152);
  v4 = *v1;
  internal_runtime_atomic_Xaddint32();
  if ( v5 < 0 )
  {
    runtime_systemstack();
  }
}
