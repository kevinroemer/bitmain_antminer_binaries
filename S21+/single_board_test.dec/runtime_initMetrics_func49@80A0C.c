// runtime.initMetrics.func49
void __gostk runtime_initMetrics_func49(runtime_statAggregate *_p0, runtime_metricValue *out)
{
  out->kind = 1;
  out->scalar = runtime_gomaxprocs;
}
