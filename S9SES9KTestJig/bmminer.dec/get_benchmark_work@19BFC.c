void __cdecl get_benchmark_work(work *work)
{
  work->work_difficulty = 32.0;
  cg_memcpy(work->target, bench_target, 32u, "cgminer.c", "get_benchmark_work", 4172);
  work->drv_rolllimit = 0;
  work->mandatory = 1;
  work->pool = *pools;
  cgtime(&work->tv_getwork);
  copy_time(&work->tv_getwork_reply, &work->tv_getwork);
  work->getwork_mode = 66;
}
