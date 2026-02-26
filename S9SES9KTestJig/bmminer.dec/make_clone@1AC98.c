work *__cdecl make_clone(work *work)
{
  work *work_clone; // [sp+Ch] [bp+Ch]

  work_clone = copy_work_noffset(work, 0);
  work_clone->clone = 1;
  cgtime(&work_clone->tv_cloned);
  work_clone->longpoll = 0;
  work_clone->mandatory = 0;
  --work_clone->tv_staged.tv_sec;
  return work_clone;
}
