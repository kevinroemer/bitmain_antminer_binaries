work *__fastcall make_clone(work *work)
{
  work *v1; // r4
  __time_t tv_sec; // r2

  v1 = copy_work_noffset(work, 0);
  v1->clone = 1;
  cgtime(&v1->tv_cloned);
  tv_sec = v1->tv_staged.tv_sec;
  v1->longpoll = 0;
  v1->mandatory = 0;
  v1->tv_staged.tv_sec = tv_sec - 1;
  return v1;
}
