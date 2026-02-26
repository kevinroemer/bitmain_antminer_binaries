// type:.eq.runtime.limiterEvent
bool __gostk type__eq_runtime_limiterEvent(runtime_limiterEvent_1 *p, runtime_limiterEvent_1 *q)
{
  return HIDWORD(p->stamp.value) == HIDWORD(q->stamp.value) && LODWORD(p->stamp.value) == LODWORD(q->stamp.value);
}
