// runtime.templateThread
void __gostk __noreturn runtime_templateThread()
{
  int v0; // r10
  int v1; // r1
  runtime_m_0 *i; // r0
  runtime_m_0 *next; // [sp+8h] [bp-4h]
  runtime_m_0 *nexta; // [sp+8h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_sched.lock);
  ++runtime_sched.nmsys;
  runtime_checkdead();
  runtime_unlock2(&runtime_sched.lock);
  while ( 1 )
  {
    runtime_lock2(&runtime_newmHandoff.lock);
    if ( runtime_newmHandoff.newm )
    {
      next = (runtime_m_0 *)runtime_newmHandoff.newm;
      runtime_newmHandoff.newm = 0;
      runtime_unlock2(&runtime_newmHandoff.lock);
      for ( i = next; i; i = nexta )
      {
        nexta = (runtime_m_0 *)i->schedlink;
        i->schedlink = 0;
        runtime_newm1(i);
      }
    }
    else
    {
      runtime_newmHandoff.waiting = 1;
      runtime_newmHandoff.wake.key = 0;
      runtime_unlock2(&runtime_newmHandoff.lock);
      runtime_notesleep(&runtime_newmHandoff.wake);
    }
  }
}
