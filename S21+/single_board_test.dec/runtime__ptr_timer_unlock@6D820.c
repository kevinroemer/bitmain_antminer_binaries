// runtime.(*timer).unlock
void __gostk runtime__ptr_timer_unlock(runtime_timer_1 *t)
{
  int v1; // r10
  int v2; // r1
  uint8 state; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  state = t->state;
  internal_runtime_atomic_Store8();
  runtime_unlock2(&t->mu);
}
