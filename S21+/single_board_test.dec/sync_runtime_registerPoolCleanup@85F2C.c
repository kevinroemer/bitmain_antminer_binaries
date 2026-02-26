// sync.runtime_registerPoolCleanup
void __gostk sync_runtime_registerPoolCleanup(func f)
{
  func *v1; // r8
  int v2; // r10
  int v3; // r1
  void (**v4)(void); // r0

  v3 = *(_DWORD *)(v2 + 8);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v4 = f;
    *v1 = f;
    v1[1] = runtime_poolcleanup;
  }
  else
  {
    v4 = f;
  }

  runtime_poolcleanup = v4;
}
