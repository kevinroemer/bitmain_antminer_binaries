// runtime.initMetrics.func35
void __gostk runtime_initMetrics_func35(runtime_statAggregate *in, runtime_metricValue *out)
{
  out->kind = 1;
  out->scalar = in->heapStats.heapStatsDelta.committed
              - in->heapStats.heapStatsDelta.inHeap
              - in->heapStats.heapStatsDelta.inStacks
              - in->heapStats.heapStatsDelta.inWorkBufs
              - in->heapStats.heapStatsDelta.inPtrScalarBits;
}
