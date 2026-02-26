// runtime.initMetrics.func31
void __gostk runtime_initMetrics_func31(runtime_statAggregate *in, runtime_metricValue *out)
{
  int tinyAllocCount_high; // r0

  out->kind = 1;
  tinyAllocCount_high = HIDWORD(in->heapStats.heapStatsDelta.tinyAllocCount);
  LODWORD(out->scalar) = in->heapStats.heapStatsDelta.tinyAllocCount;
  HIDWORD(out->scalar) = tinyAllocCount_high;
}
