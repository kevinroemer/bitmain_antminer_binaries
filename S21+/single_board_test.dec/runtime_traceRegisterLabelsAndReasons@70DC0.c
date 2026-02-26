// runtime.traceRegisterLabelsAndReasons
void __gostk runtime_traceRegisterLabelsAndReasons(uintptr gen)
{
  int v1; // r10
  int v2; // r1
  int j; // r0
  int k; // r0
  int m; // r0
  uint64 v6; // [sp+14h] [bp-24h]
  uint64 v7; // [sp+14h] [bp-24h]
  uint64 v8; // [sp+14h] [bp-24h]
  int v9; // [sp+1Ch] [bp-1Ch]
  int v10; // [sp+20h] [bp-18h]
  int i; // [sp+24h] [bp-14h]
  unsigned __int64 *v12; // [sp+28h] [bp-10h]
  unsigned __int64 *v13; // [sp+2Ch] [bp-Ch]
  unsigned __int64 *v14; // [sp+30h] [bp-8h]
  unsigned __int64 *v15; // [sp+30h] [bp-8h]
  unsigned __int64 *v16; // [sp+30h] [bp-8h]
  unsigned __int64 *v17; // [sp+34h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  for ( j = 0; j < 4; j = i + 1 )
  {
    i = j;
    v17 = runtime_trace.markWorkerLabels[gen & 1];
    v14 = &v17[j];
    v6 = runtime__ptr_traceStringTable_put(&runtime_trace.stringTab[gen & 1], gen, runtime_gcMarkWorkerModeStrings[j]);
    LODWORD(v17[i]) = v6;
    *((_DWORD *)v14 + 1) = HIDWORD(v6);
  }

  for ( k = 0; k < 16; k = v10 + 1 )
  {
    v10 = k;
    v13 = runtime_trace.goBlockReasons[gen & 1];
    v15 = &v13[k];
    v7 = runtime__ptr_traceStringTable_put(&runtime_trace.stringTab[gen & 1], gen, runtime_traceBlockReasonStrings[k]);
    LODWORD(v13[v10]) = v7;
    *((_DWORD *)v15 + 1) = HIDWORD(v7);
  }

  for ( m = 0; m < 3; m = v9 + 1 )
  {
    v9 = m;
    v12 = runtime_trace.goStopReasons[gen & 1];
    v16 = &v12[m];
    v8 = runtime__ptr_traceStringTable_put(&runtime_trace.stringTab[gen & 1], gen, runtime_traceGoStopReasonStrings[m]);
    LODWORD(v12[v9]) = v8;
    *((_DWORD *)v16 + 1) = HIDWORD(v8);
  }
}
