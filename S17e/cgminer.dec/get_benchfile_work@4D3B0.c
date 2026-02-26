void __cdecl get_benchfile_work(work *work)
{
  double v1; // r2

  benchfile_get_work(work);
  work->mandatory = 1;
  work->pool = *pools;
  cgtime(&work->tv_getwork);
  copy_time(&work->tv_getwork_reply, &work->tv_getwork);
  HIDWORD(v1) = work;
  LODWORD(v1) = 66;
  work->getwork_mode = 66;
  calc_diff(work, v1);
}
