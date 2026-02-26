// runtime.initMetrics.func41
void __gostk runtime_initMetrics_func41(runtime_statAggregate *in, runtime_metricValue *out)
{
  int mCacheInUse_high; // r0

  out->kind = 1;
  mCacheInUse_high = HIDWORD(in->sysStats.mCacheInUse);
  LODWORD(out->scalar) = in->sysStats.mCacheInUse;
  HIDWORD(out->scalar) = mCacheInUse_high;
}
