// runtime.gcParkAssist
bool __gostk runtime_gcParkAssist()
{
  unsigned int v0; // r10
  int v1; // r1
  void *lock; // [sp+8h] [bp-18h]
  unsigned __int8 traceReason[4]; // [sp+Ch] [bp-14h]
  runtime_gQueue q; // 0:^14.8

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_work.assistQueue.lock);
  internal_runtime_atomic_Load();
  if ( lock )
  {
    q = runtime_work.assistQueue.q;
    *(_DWORD *)(v0 + 92) = 0;
    if ( runtime_work.assistQueue.q.tail )
    {
      *(_DWORD *)(runtime_work.assistQueue.q.tail + 92) = v0;
    }
    else
    {
      runtime_work.assistQueue.q.head = v0;
    }

    runtime_work.assistQueue.q.tail = v0;
    internal_runtime_atomic_Loadint64();
    if ( *(_DWORD *)traceReason <= 0 && (*(_DWORD *)traceReason != 0 || lock == nullptr) )
    {
      runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&off_323694, &runtime_work.assistQueue, 11u, 8u, 2);
    }

    runtime_work.assistQueue.q = q;
    if ( q.tail )
    {
      *(_DWORD *)(q.tail + 92) = 0;
    }

    runtime_unlock2(&runtime_work.assistQueue.lock);
    return 0;
  }
  else
  {
    runtime_unlock2(&runtime_work.assistQueue.lock);
    return 1;
  }
}
