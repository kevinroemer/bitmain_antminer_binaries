// runtime.(*traceAdvancerState).stop
void __gostk runtime__ptr_traceAdvancerState_stop(runtime_traceAdvancerState *s)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime__ptr_wakeableSleep_wake(s->timer);
  runtime_chanrecv1((runtime_hchan_0 *)s->done, nullptr);
  runtime_closechan((runtime_hchan_0 *)s->done);
  runtime__ptr_wakeableSleep_close(s->timer);
}
