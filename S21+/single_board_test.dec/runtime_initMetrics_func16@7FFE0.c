// runtime.initMetrics.func16
void __gostk runtime_initMetrics_func16(runtime_statAggregate *in, runtime_metricValue *out)
{
  int globalsScan_high; // r0

  out->kind = 1;
  globalsScan_high = HIDWORD(in->gcStats.globalsScan);
  LODWORD(out->scalar) = in->gcStats.globalsScan;
  HIDWORD(out->scalar) = globalsScan_high;
}
