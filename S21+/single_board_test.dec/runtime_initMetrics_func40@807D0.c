// runtime.initMetrics.func40
void __gostk runtime_initMetrics_func40(runtime_statAggregate *in, runtime_metricValue *out)
{
  out->kind = 1;
  out->scalar = in->sysStats.mCacheSys - in->sysStats.mCacheInUse;
}
