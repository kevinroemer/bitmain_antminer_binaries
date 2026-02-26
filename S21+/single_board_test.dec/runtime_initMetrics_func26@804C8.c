// runtime.initMetrics.func26
void __gostk runtime_initMetrics_func26(runtime_statAggregate *in, runtime_metricValue *out)
{
  int heapGoal_high; // r0

  out->kind = 1;
  heapGoal_high = HIDWORD(in->sysStats.heapGoal);
  LODWORD(out->scalar) = in->sysStats.heapGoal;
  HIDWORD(out->scalar) = heapGoal_high;
}
