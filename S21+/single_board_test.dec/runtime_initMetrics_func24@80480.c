// runtime.initMetrics.func24
void __gostk runtime_initMetrics_func24(runtime_statAggregate *in, runtime_metricValue *out)
{
  int totalFreed_high; // r0

  out->kind = 1;
  totalFreed_high = HIDWORD(in->heapStats.totalFreed);
  LODWORD(out->scalar) = in->heapStats.totalFreed;
  HIDWORD(out->scalar) = totalFreed_high;
}
