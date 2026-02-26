// runtime.(*rwmutex).rlock.func1
void __gostk runtime__ptr_rwmutex_rlock_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int key_low; // r11
  uint32 readerPass; // r1
  runtime_rwmutex *rw; // [sp+8h] [bp-Ch]
  runtime_m_0 *m; // [sp+Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  rw = *(runtime_rwmutex **)(v0 + 4);
  key_low = SLOBYTE(rw->rLock.key);
  runtime_lock2(&rw->rLock);
  readerPass = rw->readerPass;
  if ( readerPass )
  {
    rw->readerPass = readerPass - 1;
    runtime_unlock2(&rw->rLock);
  }
  else
  {
    m = *(runtime_m_0 **)(v1 + 24);
    m->schedlink = rw->readers;
    rw->readers = (unsigned int)m;
    runtime_unlock2(&rw->rLock);
    runtime_notesleep(&m->park);
    m->park.key = 0;
  }
}
