// runtime.incidlelocked
void __gostk runtime_incidlelocked(int32 v)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_lock2(&runtime_sched.lock);
  runtime_sched.nmidlelocked += v;
  if ( v > 0 )
  {
    runtime_checkdead();
  }

  runtime_unlock2(&runtime_sched.lock);
}
