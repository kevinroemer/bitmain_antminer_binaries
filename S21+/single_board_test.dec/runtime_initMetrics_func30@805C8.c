// runtime.initMetrics.func30
void __gostk runtime_initMetrics_func30(runtime_statAggregate *in, runtime_metricValue *out)
{
  int numObjects_high; // r0

  out->kind = 1;
  numObjects_high = HIDWORD(in->heapStats.numObjects);
  LODWORD(out->scalar) = in->heapStats.numObjects;
  HIDWORD(out->scalar) = numObjects_high;
}
