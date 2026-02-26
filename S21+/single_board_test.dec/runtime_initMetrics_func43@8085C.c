// runtime.initMetrics.func43
void __gostk runtime_initMetrics_func43(runtime_statAggregate *in, runtime_metricValue *out)
{
  int mSpanInUse_high; // r0

  out->kind = 1;
  mSpanInUse_high = HIDWORD(in->sysStats.mSpanInUse);
  LODWORD(out->scalar) = in->sysStats.mSpanInUse;
  HIDWORD(out->scalar) = mSpanInUse_high;
}
