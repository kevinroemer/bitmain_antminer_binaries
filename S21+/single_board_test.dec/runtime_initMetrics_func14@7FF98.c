// runtime.initMetrics.func14
void __gostk runtime_initMetrics_func14(runtime_statAggregate *in, runtime_metricValue *out)
{
  int gcCyclesForced_high; // r0

  out->kind = 1;
  gcCyclesForced_high = HIDWORD(in->sysStats.gcCyclesForced);
  LODWORD(out->scalar) = in->sysStats.gcCyclesForced;
  HIDWORD(out->scalar) = gcCyclesForced_high;
}
