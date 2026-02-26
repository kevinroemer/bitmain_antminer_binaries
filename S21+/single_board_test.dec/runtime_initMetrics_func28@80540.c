// runtime.initMetrics.func28
void __gostk runtime_initMetrics_func28(runtime_statAggregate *in, runtime_metricValue *out)
{
  int v2; // r10
  int v3; // r1
  int v4; // [sp+8h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  out->kind = 1;
  internal_runtime_atomic_Loadint32();
  out->scalar = v4;
}
