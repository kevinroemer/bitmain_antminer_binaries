// runtime.initMetrics.func17
void __gostk runtime_initMetrics_func17(runtime_statAggregate *in, runtime_metricValue *out)
{
  int heapScan_high; // r0

  out->kind = 1;
  heapScan_high = HIDWORD(in->gcStats.heapScan);
  LODWORD(out->scalar) = in->gcStats.heapScan;
  HIDWORD(out->scalar) = heapScan_high;
}
