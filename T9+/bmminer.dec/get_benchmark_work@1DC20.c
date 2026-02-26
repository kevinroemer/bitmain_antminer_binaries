void __fastcall get_benchmark_work(work *work)
{
  timeval *p_tv_getwork; // r5
  pool **v3; // r3

  p_tv_getwork = &work->tv_getwork;
  work->work_difficulty = 32.0;
  cg_memcpy(work->target, bench_target, 32u, "cgminer.c", "get_benchmark_work", 4165);
  v3 = pools;
  work->drv_rolllimit = 0;
  work->mandatory = 1;
  work->pool = *v3;
  cgtime(p_tv_getwork);
  copy_time(&work->tv_getwork_reply, p_tv_getwork);
  work->getwork_mode = 66;
}
