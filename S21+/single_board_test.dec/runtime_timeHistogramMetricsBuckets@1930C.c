// runtime.timeHistogramMetricsBuckets
_slice_float64 __gostk runtime_timeHistogramMetricsBuckets()
{
  int v0; // r10
  int v1; // r1
  _QWORD *v2; // r0
  int v3; // r2
  int k; // r2
  int v5; // r3
  int v6; // r6
  unsigned int v7; // r8
  int v8; // r12
  int v9; // lr
  int v10; // r4
  int v11; // r0
  int v12; // r1
  unsigned int v13; // r6
  int v14; // r8
  int v15; // r0
  uint64 et; // [sp+4h] [bp-34h]
  float64 capa; // [sp+Ch] [bp-2Ch]
  double cap; // [sp+Ch] [bp-2Ch]
  int v19; // [sp+14h] [bp-24h]
  int j; // [sp+18h] [bp-20h]
  int i; // [sp+2Ch] [bp-Ch]
  unsigned int bucketIndex; // [sp+30h] [bp-8h]
  _QWORD *v23; // [sp+34h] [bp-4h]
  _slice_float64 result; // [sp+3Ch] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = runtime_makeslice((internal_abi_Type *)&RTYPE_float64, 163, 163);
  v23 = v2;
  *v2 = -4503599627370496LL;
  v3 = 0;
  while ( v3 < 4 )
  {
    j = v3;
    capa = runtime_uint64tofloat64((__int64)v3 << 6);
    v3 = j + 1;
    v2 = v23;
    *(float64 *)&v23[j + 1] = capa / 1000000000.0;
  }

  for ( k = 9; k < 48; ++k )
  {
    i = k;
    v5 = 0;
    while ( v5 < 4 )
    {
      v6 = 1 << (k - 33);
      v7 = 1u >> (33 - k);
      v8 = k - 3;
      v9 = 1 << (k - 1);
      if ( (unsigned int)(33 - k) >= 256 )
      {
        v7 = 0;
      }

      if ( (unsigned int)(k - 33) >= 256 )
      {
        v6 = 0;
      }

      v10 = v7 | v6;
      if ( v8 < 0 )
      {
        runtime_panicshift();
      }

      v19 = v5;
      v11 = v5 >> 31 << v8;
      v12 = v5 << v8;
      v13 = (unsigned int)v5 >> (35 - k);
      v14 = v5 << (k - 35);
      bucketIndex = v5 + 4 * (k - 8) + 1;
      if ( (unsigned int)(k - 1) >= 256 )
      {
        v9 = 0;
      }

      if ( (unsigned int)v8 >= 256 )
      {
        v11 = 0;
        v12 = 0;
      }

      if ( (unsigned int)(35 - k) >= 256 )
      {
        v13 = 0;
      }

      v15 = v13 | v11;
      if ( (unsigned int)(k - 35) >= 256 )
      {
        v14 = 0;
      }

      HIDWORD(et) = v10 | v15 | v14;
      LODWORD(et) = v9 | v12;
      cap = runtime_uint64tofloat64(et);
      if ( bucketIndex >= 163 )
      {
        runtime_panicIndex();
      }

      *(double *)&v23[bucketIndex] = cap / 1000000000.0;
      v5 = v19 + 1;
      k = i;
      v2 = v23;
    }
  }

  v2[161] = 4684075716116403861LL;
  v2[162] = 9218868437227405312LL;
  result.array = (float64 *)v2;
  result.len = 163;
  result.cap = 163;
  return result;
}
