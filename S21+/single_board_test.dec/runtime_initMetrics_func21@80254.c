// runtime.initMetrics.func21
void __gostk runtime_initMetrics_func21(runtime_statAggregate *in, runtime_metricValue *out)
{
  int totalAllocated_high; // r0

  out->kind = 1;
  totalAllocated_high = HIDWORD(in->heapStats.totalAllocated);
  LODWORD(out->scalar) = in->heapStats.totalAllocated;
  HIDWORD(out->scalar) = totalAllocated_high;
}
