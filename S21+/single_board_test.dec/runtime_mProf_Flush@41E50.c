// runtime.mProf_Flush
void __gostk runtime_mProf_Flush()
{
  int v0; // r10
  int v1; // r1
  retval_41718 v2; // [sp+8h] [bp-10h]
  uint32 index; // [sp+10h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = runtime__ptr_mProfCycleHolder_setFlushed(&runtime_mProfCycle);
  if ( !v2.alreadyFlushed )
  {
    index = v2.cycle % 3;
    runtime_lock2(&runtime_profMemActiveLock);
    if ( v2.cycle % 3 >= 3 )
    {
      runtime_panicIndexU();
    }

    runtime_lock2(&runtime_profMemFutureLock[v2.cycle % 3]);
    runtime_mProf_FlushLocked(index);
    runtime_unlock2(&runtime_profMemFutureLock[index]);
    runtime_unlock2(&runtime_profMemActiveLock);
  }
}
