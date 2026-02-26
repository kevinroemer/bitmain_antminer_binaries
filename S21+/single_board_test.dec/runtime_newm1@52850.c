// runtime.newm1
void __gostk runtime_newm1(runtime_m_0 *mp)
{
  int v1; // r10
  int v2; // r1
  string rw; // [sp+4h] [bp-18h]
  runtime_g_0 *ts; // [sp+10h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_iscgo )
  {
    if ( !cgo_thread_start )
    {
      rw.str = (uint8 *)"_cgo_thread_start missing";
      rw.len = 25;
      runtime_throw(rw);
    }

    ts = mp->g0;
    runtime__ptr_rwmutex_rlock(&runtime_execLock);
    runtime_asmcgocall();
    runtime__ptr_rwmutex_runlock(&runtime_execLock);
  }
  else
  {
    runtime__ptr_rwmutex_rlock(&runtime_execLock);
    runtime_newosproc(mp);
    runtime__ptr_rwmutex_runlock(&runtime_execLock);
  }
}
