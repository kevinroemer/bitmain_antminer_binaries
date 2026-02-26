// runtime.initMetrics.func27
void __gostk runtime_initMetrics_func27(runtime_statAggregate *in, runtime_metricValue *out)
{
  int v2; // r10
  int v3; // r1
  uint64 v4; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  out->kind = 1;
  internal_runtime_atomic_Loadint64();
  out->scalar = v4;
}
