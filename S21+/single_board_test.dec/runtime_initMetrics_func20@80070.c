// runtime.initMetrics.func20
void __gostk runtime_initMetrics_func20(runtime_statAggregate *in, runtime_metricValue *out)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  float64 *array; // r4
  signed __int32 len; // r5
  signed __int32 cap; // r6
  runtime_metricFloat64Histogram *pointer; // r3
  runtime_metricFloat64Histogram *p_metricFloat64Histogram; // r1
  runtime_metricValue *v10; // r2
  uint64 *v11; // r0
  runtime_metricFloat64Histogram *v12; // r2
  unsigned int v13; // r1
  uint64 *v14; // r4
  int largeAllocCount_high; // r7
  uint64 *v16; // r2
  int i; // r0
  int v18; // r5
  uint64 *v19; // r6
  signed __int32 v20; // [sp+14h] [bp-14h]
  signed __int32 v21; // [sp+18h] [bp-10h]
  runtime_metricFloat64Histogram *hist; // [sp+20h] [bp-8h]
  float64 *v23; // [sp+24h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  array = runtime_sizeClassBuckets.array;
  v23 = runtime_sizeClassBuckets.array;
  len = runtime_sizeClassBuckets.len;
  v20 = runtime_sizeClassBuckets.len;
  cap = runtime_sizeClassBuckets.cap;
  v21 = runtime_sizeClassBuckets.cap;
  if ( out->kind != 3 || (pointer = (runtime_metricFloat64Histogram *)out->pointer) == nullptr )
  {
    out->kind = 3;
    p_metricFloat64Histogram = (runtime_metricFloat64Histogram *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_metricFloat64Histogram);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = p_metricFloat64Histogram;
      v10 = out;
      v2[1] = out->pointer;
    }
    else
    {
      v10 = out;
    }

    v10->pointer = p_metricFloat64Histogram;
    array = v23;
    len = v20;
    cap = v21;
    pointer = p_metricFloat64Histogram;
  }

  pointer->buckets.len = len;
  pointer->buckets.cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = array;
    v2[1] = pointer->buckets.array;
  }

  pointer->buckets.array = array;
  if ( pointer->counts.len != len - 1 )
  {
    hist = pointer;
    v11 = (uint64 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint64, len - 1, len - 1);
    v12 = hist;
    hist->counts.len = len - 1;
    hist->counts.cap = len - 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v11;
      v2[1] = v12->counts.array;
    }

    v12->counts.array = v11;
    pointer = v12;
  }

  v13 = pointer->counts.len;
  if ( v13 < v13 - 1 )
  {
    runtime_panicIndex();
  }

  v14 = &pointer->counts.array[v13 - 1];
  largeAllocCount_high = HIDWORD(in->heapStats.heapStatsDelta.largeAllocCount);
  *(_DWORD *)v14 = in->heapStats.heapStatsDelta.largeAllocCount;
  *((_DWORD *)v14 + 1) = largeAllocCount_high;
  v16 = &in->heapStats.heapStatsDelta.smallAllocCount[1];
  for ( i = 0; i < 67; ++i )
  {
    if ( (unsigned int)i >= pointer->counts.len )
    {
      runtime_panicIndex();
    }

    v18 = HIDWORD(v16[i]);
    v19 = pointer->counts.array;
    LODWORD(pointer->counts.array[i]) = v16[i];
    HIDWORD(v19[i]) = v18;
  }
}
