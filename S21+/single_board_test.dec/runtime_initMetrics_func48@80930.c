// runtime.initMetrics.func48
void __gostk runtime_initMetrics_func48(runtime_statAggregate *in, runtime_metricValue *out)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  out->kind = 1;
  out->scalar = in->sysStats.otherSys
              + in->sysStats.gcMiscSys
              + in->sysStats.buckHashSys
              + in->sysStats.mCacheSys
              + in->sysStats.mSpanSys
              + in->sysStats.stacksSys
              + in->heapStats.heapStatsDelta.committed
              + in->heapStats.heapStatsDelta.released;
}
