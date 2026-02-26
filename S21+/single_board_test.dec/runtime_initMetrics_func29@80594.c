// runtime.initMetrics.func29
void __gostk runtime_initMetrics_func29(runtime_statAggregate *in, runtime_metricValue *out)
{
  int heapMarked_high; // r2

  out->kind = 1;
  heapMarked_high = HIDWORD(runtime_gcController.heapMarked);
  LODWORD(out->scalar) = runtime_gcController.heapMarked;
  HIDWORD(out->scalar) = heapMarked_high;
}
