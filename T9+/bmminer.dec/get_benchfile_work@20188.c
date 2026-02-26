void __fastcall get_benchfile_work(work *work)
{
  pool **v2; // r3
  double v3; // r2
  int v4; // [sp+0h] [bp-4h]

  benchfile_get_work(work);
  v2 = pools;
  work->mandatory = 1;
  work->pool = *v2;
  cgtime(&work->tv_getwork);
  copy_time(&work->tv_getwork_reply, &work->tv_getwork);
  work->getwork_mode = 66;
  HIDWORD(v3) = v4;
  calc_diff(work, v3);
}
