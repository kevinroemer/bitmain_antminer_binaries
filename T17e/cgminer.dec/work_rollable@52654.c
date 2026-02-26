bool __cdecl work_rollable(work *work)
{
  return !work->clone && work->rolltime;
}
