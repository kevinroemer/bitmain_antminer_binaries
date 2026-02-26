// runtime.initMetrics.func11
void __gostk runtime_initMetrics_func11(runtime_statAggregate *in, runtime_metricValue *out)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  out->kind = 2;
  *(float64 *)&out->scalar = runtime_int64tofloat64(in->cpuStats.cpuStats.TotalTime) / 1000000000.0;
}
