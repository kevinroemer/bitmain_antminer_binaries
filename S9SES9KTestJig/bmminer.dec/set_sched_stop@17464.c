char *__cdecl set_sched_stop(const char *arg)
{
  return set_schedtime(arg, &schedstop);
}
