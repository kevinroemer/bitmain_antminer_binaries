// type:.eq.runtime.mOS
bool __gostk type__eq_runtime_mOS(runtime_mOS_1 *p, runtime_mOS_1 *q)
{
  return q->profileTimer == p->profileTimer
      && p->profileTimerValid.u.value == q->profileTimerValid.u.value
      && q->needPerThreadSyscall.value == p->needPerThreadSyscall.value;
}
