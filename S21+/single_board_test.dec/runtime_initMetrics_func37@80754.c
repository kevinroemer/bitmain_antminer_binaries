// runtime.initMetrics.func37
void __gostk runtime_initMetrics_func37(runtime_statAggregate *in, runtime_metricValue *out)
{
  int released_high; // r0

  out->kind = 1;
  released_high = HIDWORD(in->heapStats.heapStatsDelta.released);
  LODWORD(out->scalar) = in->heapStats.heapStatsDelta.released;
  HIDWORD(out->scalar) = released_high;
}
