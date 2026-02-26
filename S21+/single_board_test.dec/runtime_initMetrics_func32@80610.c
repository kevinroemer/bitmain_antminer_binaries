// runtime.initMetrics.func32
void __gostk runtime_initMetrics_func32(runtime_statAggregate *_p0, runtime_metricValue *out)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // [sp+8h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  out->kind = 1;
  internal_runtime_atomic_Load();
  out->scalar = v4;
}
