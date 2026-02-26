// runtime.checkIdleGCNoP
retval_555F0 __gostk runtime_checkIdleGCNoP()
{
  int v0; // r10
  int v1; // r1
  runtime_p_0 *r0; // r0
  int64 v3; // r2
  int v4; // [sp+8h] [bp-20h]
  void *v5; // [sp+8h] [bp-20h]
  retval_5D2A4 v6; // [sp+Ch] [bp-1Ch]
  retval_555F0 result; // [sp+2Ch] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Load();
  if ( !v4 || !runtime__ptr_gcControllerState_needIdleMarkWorker(&runtime_gcController) )
  {
    result._r0 = nullptr;
    result._r1 = nullptr;
    return result;
  }

  if ( runtime_gcMarkWorkAvailable(nullptr) )
  {
    runtime_lock2(&runtime_sched.lock);
    v6 = runtime_pidlegetSpinning(0);
    r0 = v6._r0;
    if ( v6._r0 )
    {
      v3 = *(_QWORD *)(&v6._r0 + 1);
      if ( !runtime_gcBlackenEnabled )
      {
LABEL_x56D8:
        runtime_pidleput(r0, v3);
        runtime_unlock2(&runtime_sched.lock);
        result._r0 = nullptr;
        result._r1 = nullptr;
        return result;
      }

      if ( !runtime__ptr_gcControllerState_addIdleMarkWorker(&runtime_gcController) )
      {
        r0 = v6._r0;
        v3 = *(_QWORD *)(&v6._r0 + 1);
        goto LABEL_x56D8;
      }

      v5 = runtime__ptr_lfstack_pop(&runtime_gcBgMarkWorkerPool);
      if ( v5 )
      {
        runtime_unlock2(&runtime_sched.lock);
        result._r0 = v6._r0;
        result._r1 = *((runtime_g_0 **)v5 + 3);
      }
      else
      {
        runtime_pidleput(v6._r0, *(int64 *)(&v6._r0 + 1));
        runtime_unlock2(&runtime_sched.lock);
        runtime__ptr_gcControllerState_removeIdleMarkWorker(&runtime_gcController);
        result._r0 = nullptr;
        result._r1 = nullptr;
      }
    }
    else
    {
      runtime_unlock2(&runtime_sched.lock);
      result._r0 = nullptr;
      result._r1 = nullptr;
    }
  }
  else
  {
    result._r0 = nullptr;
    result._r1 = nullptr;
  }

  return result;
}
