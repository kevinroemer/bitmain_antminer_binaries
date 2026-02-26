// runtime.(*timeHistogram).write
void __gostk runtime__ptr_timeHistogram_write(runtime_timeHistogram *h, runtime_metricValue *out)
{
  float64 **v2; // r8
  int v3; // r10
  int v4; // r1
  float64 *array; // r2
  signed __int32 v6; // r3
  signed __int32 v7; // r4
  runtime_metricFloat64Histogram *pointer; // r1
  runtime_metricValue *v9; // r0
  float64 *v10; // r0
  runtime_metricFloat64Histogram *v11; // r2
  int value_low; // r11
  runtime_metricFloat64Histogram *v13; // r0
  uint64 *v14; // r1
  int i; // r1
  uint64 *v16; // r4
  uint64 *v17; // r1
  runtime_metricFloat64Histogram *len; // [sp+8h] [bp-20h]
  int cap; // [sp+Ch] [bp-1Ch]
  signed __int32 v20; // [sp+14h] [bp-14h]
  signed __int32 v21; // [sp+18h] [bp-10h]
  signed __int32 v22; // [sp+1Ch] [bp-Ch]
  unsigned __int32 v23; // [sp+1Ch] [bp-Ch]
  unsigned int v24; // [sp+1Ch] [bp-Ch]
  runtime_metricFloat64Histogram *hist; // [sp+20h] [bp-8h]
  float64 *v26; // [sp+24h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  array = runtime_timeHistBuckets.array;
  v26 = runtime_timeHistBuckets.array;
  v6 = runtime_timeHistBuckets.len;
  v20 = runtime_timeHistBuckets.len;
  v7 = runtime_timeHistBuckets.cap;
  v21 = runtime_timeHistBuckets.cap;
  if ( out->kind != 3 || (pointer = (runtime_metricFloat64Histogram *)out->pointer) == nullptr )
  {
    out->kind = 3;
    len = (runtime_metricFloat64Histogram *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_metricFloat64Histogram);
    pointer = len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = (float64 *)pointer;
      v9 = out;
      v2[1] = (float64 *)out->pointer;
    }
    else
    {
      v9 = out;
    }

    v9->pointer = pointer;
    array = v26;
    v6 = v20;
    v7 = v21;
  }

  pointer->buckets.len = v6;
  pointer->buckets.cap = v7;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = array;
    v2[1] = pointer->buckets.array;
  }

  hist = pointer;
  pointer->buckets.array = array;
  if ( pointer->counts.len != v6 - 1 )
  {
    v22 = v6 - 1;
    v10 = (float64 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint64, v6 - 1, v6 - 1);
    v11 = hist;
    hist->counts.len = v22;
    hist->counts.cap = v22;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v10;
      v2[1] = (float64 *)v11->counts.array;
    }

    v11->counts.array = (uint64 *)v10;
  }

  value_low = SLOBYTE(h->counts[0].value);
  internal_runtime_atomic_Load64();
  v13 = hist;
  if ( !hist->counts.len )
  {
    runtime_panicIndex();
  }

  v14 = hist->counts.array;
  *(_DWORD *)v14 = len;
  *((_DWORD *)v14 + 1) = cap;
  for ( i = 0; i < 160; i = v23 )
  {
    v23 = i + 1;
    internal_runtime_atomic_Load64();
    v13 = hist;
    if ( hist->counts.len <= v23 )
    {
      runtime_panicIndex();
    }

    v16 = &hist->counts.array[v23];
    *(_DWORD *)v16 = len;
    *((_DWORD *)v16 + 1) = cap;
  }

  v24 = v13->counts.len - 1;
  internal_runtime_atomic_Load64();
  if ( hist->counts.len <= v24 )
  {
    runtime_panicIndex();
  }

  v17 = &hist->counts.array[v24];
  *(_DWORD *)v17 = len;
  *((_DWORD *)v17 + 1) = cap;
}
