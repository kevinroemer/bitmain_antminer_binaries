// runtime.initMetrics.func46
void __gostk runtime_initMetrics_func46(runtime_statAggregate *in, runtime_metricValue *out)
{
  int otherSys_high; // r0

  out->kind = 1;
  otherSys_high = HIDWORD(in->sysStats.otherSys);
  LODWORD(out->scalar) = in->sysStats.otherSys;
  HIDWORD(out->scalar) = otherSys_high;
}
