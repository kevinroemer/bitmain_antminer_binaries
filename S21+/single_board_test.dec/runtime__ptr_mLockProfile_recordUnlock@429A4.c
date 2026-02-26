// runtime.(*mLockProfile).recordUnlock
void __gostk runtime__ptr_mLockProfile_recordUnlock(runtime_mLockProfile_1 *prof, runtime_mutex_1 *l)
{
  int v2; // r10
  int v3; // r1
  runtime_mLockProfile_1 *v4; // r1
  _DWORD *v5; // r0

  v3 = *(_DWORD *)(v2 + 8);
  v4 = prof;
  if ( l == (runtime_mutex_1 *)prof->pending )
  {
    runtime__ptr_mLockProfile_captureStack(prof);
    v4 = prof;
  }

  v5 = *(_DWORD **)(v2 + 24);
  if ( v5[38] == 1 && (v5[97] != 0 || v5[96] != 0) )
  {
    runtime__ptr_mLockProfile_store(v4);
  }
}
