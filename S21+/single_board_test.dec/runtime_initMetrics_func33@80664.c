// runtime.initMetrics.func33
void __gostk runtime_initMetrics_func33(runtime_statAggregate *_p0, runtime_metricValue *out)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  runtime__ptr_timeHistogram_write(&runtime_sched.stwTotalTimeGC, out);
}
