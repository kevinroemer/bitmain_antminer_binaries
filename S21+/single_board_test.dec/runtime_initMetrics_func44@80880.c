// runtime.initMetrics.func44
void __gostk runtime_initMetrics_func44(runtime_statAggregate *in, runtime_metricValue *out)
{
  out->kind = 1;
  out->scalar = in->sysStats.gcMiscSys
              + in->heapStats.heapStatsDelta.inWorkBufs
              + in->heapStats.heapStatsDelta.inPtrScalarBits;
}
