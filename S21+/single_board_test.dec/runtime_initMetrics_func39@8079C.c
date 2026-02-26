// runtime.initMetrics.func39
void __gostk runtime_initMetrics_func39(runtime_statAggregate *in, runtime_metricValue *out)
{
  out->kind = 1;
  out->scalar = in->heapStats.heapStatsDelta.inHeap - in->heapStats.inObjects;
}
