// runtime.initMetrics.func42
void __gostk runtime_initMetrics_func42(runtime_statAggregate *in, runtime_metricValue *out)
{
  out->kind = 1;
  out->scalar = in->sysStats.mSpanSys - in->sysStats.mSpanInUse;
}
