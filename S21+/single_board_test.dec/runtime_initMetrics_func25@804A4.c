// runtime.initMetrics.func25
void __gostk runtime_initMetrics_func25(runtime_statAggregate *in, runtime_metricValue *out)
{
  int totalFrees_high; // r0

  out->kind = 1;
  totalFrees_high = HIDWORD(in->heapStats.totalFrees);
  LODWORD(out->scalar) = in->heapStats.totalFrees;
  HIDWORD(out->scalar) = totalFrees_high;
}
