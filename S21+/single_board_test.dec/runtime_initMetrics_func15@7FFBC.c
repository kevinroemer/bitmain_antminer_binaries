// runtime.initMetrics.func15
void __gostk runtime_initMetrics_func15(runtime_statAggregate *in, runtime_metricValue *out)
{
  int gcCyclesDone_high; // r0

  out->kind = 1;
  gcCyclesDone_high = HIDWORD(in->sysStats.gcCyclesDone);
  LODWORD(out->scalar) = in->sysStats.gcCyclesDone;
  HIDWORD(out->scalar) = gcCyclesDone_high;
}
