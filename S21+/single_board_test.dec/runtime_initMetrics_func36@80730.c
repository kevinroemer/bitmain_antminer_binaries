// runtime.initMetrics.func36
void __gostk runtime_initMetrics_func36(runtime_statAggregate *in, runtime_metricValue *out)
{
  int inObjects_high; // r0

  out->kind = 1;
  inObjects_high = HIDWORD(in->heapStats.inObjects);
  LODWORD(out->scalar) = in->heapStats.inObjects;
  HIDWORD(out->scalar) = inObjects_high;
}
