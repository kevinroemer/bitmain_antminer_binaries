// runtime.initMetrics.func1
void __gostk runtime_initMetrics_func1(runtime_statAggregate *_p0, runtime_metricValue *out)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  out->kind = 1;
  out->scalar = runtime_NumCgoCall();
}
