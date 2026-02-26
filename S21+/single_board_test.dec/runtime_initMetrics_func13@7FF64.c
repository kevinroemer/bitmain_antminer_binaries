// runtime.initMetrics.func13
void __gostk runtime_initMetrics_func13(runtime_statAggregate *in, runtime_metricValue *out)
{
  out->kind = 1;
  out->scalar = in->sysStats.gcCyclesDone - in->sysStats.gcCyclesForced;
}
