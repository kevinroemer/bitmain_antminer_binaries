// runtime.initMetrics.func45
void __gostk runtime_initMetrics_func45(runtime_statAggregate *in, runtime_metricValue *out)
{
  int stacksSys_high; // r0

  out->kind = 1;
  stacksSys_high = HIDWORD(in->sysStats.stacksSys);
  LODWORD(out->scalar) = in->sysStats.stacksSys;
  HIDWORD(out->scalar) = stacksSys_high;
}
