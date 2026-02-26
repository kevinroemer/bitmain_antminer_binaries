// runtime.initMetrics.func22
void __gostk runtime_initMetrics_func22(runtime_statAggregate *in, runtime_metricValue *out)
{
  int totalAllocs_high; // r0

  out->kind = 1;
  totalAllocs_high = HIDWORD(in->heapStats.totalAllocs);
  LODWORD(out->scalar) = in->heapStats.totalAllocs;
  HIDWORD(out->scalar) = totalAllocs_high;
}
