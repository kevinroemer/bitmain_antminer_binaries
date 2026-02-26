// runtime.initMetrics.func47
void __gostk runtime_initMetrics_func47(runtime_statAggregate *in, runtime_metricValue *out)
{
  int buckHashSys_high; // r0

  out->kind = 1;
  buckHashSys_high = HIDWORD(in->sysStats.buckHashSys);
  LODWORD(out->scalar) = in->sysStats.buckHashSys;
  HIDWORD(out->scalar) = buckHashSys_high;
}
