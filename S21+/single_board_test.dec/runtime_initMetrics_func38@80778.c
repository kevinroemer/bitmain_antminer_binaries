// runtime.initMetrics.func38
void __gostk runtime_initMetrics_func38(runtime_statAggregate *in, runtime_metricValue *out)
{
  int inStacks_high; // r0

  out->kind = 1;
  inStacks_high = HIDWORD(in->heapStats.heapStatsDelta.inStacks);
  LODWORD(out->scalar) = in->heapStats.heapStatsDelta.inStacks;
  HIDWORD(out->scalar) = inStacks_high;
}
