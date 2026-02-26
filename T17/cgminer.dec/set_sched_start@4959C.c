char *__cdecl set_sched_start(const char *arg)
{
  return set_schedtime(arg, &schedstart);
}
