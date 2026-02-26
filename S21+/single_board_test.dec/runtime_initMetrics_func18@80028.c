// runtime.initMetrics.func18
void __gostk runtime_initMetrics_func18(runtime_statAggregate *in, runtime_metricValue *out)
{
  int stackScan_high; // r0

  out->kind = 1;
  stackScan_high = HIDWORD(in->gcStats.stackScan);
  LODWORD(out->scalar) = in->gcStats.stackScan;
  HIDWORD(out->scalar) = stackScan_high;
}
