// runtime.initMetrics.func19
void __gostk runtime_initMetrics_func19(runtime_statAggregate *in, runtime_metricValue *out)
{
  int totalScan_high; // r0

  out->kind = 1;
  totalScan_high = HIDWORD(in->gcStats.totalScan);
  LODWORD(out->scalar) = in->gcStats.totalScan;
  HIDWORD(out->scalar) = totalScan_high;
}
