// runtime.gcPaceSweeper
void __gostk runtime_gcPaceSweeper(uint64 trigger)
{
  int v1; // r10
  int v2; // r1
  uint64 v3; // kr08_8
  signed __int64 v4; // r2
  int64 y; // kr10_8
  int64 y_4; // [sp+8h] [bp-2Ch]
  int64 v7; // [sp+24h] [bp-10h]
  double v8; // [sp+2Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  internal_runtime_atomic_Load();
  if ( (_DWORD)y_4 == -2147483648 )
  {
    runtime_mheap_.sweepPagesPerByte = 1.0 - 1.0;
  }
  else
  {
    internal_runtime_atomic_Load64();
    v3 = y_4;
    v4 = trigger - y_4 - 1048576;
    if ( (unsigned int)v4 < 8192 && HIDWORD(v4) == 0 || v4 < 0 )
    {
      v4 = 8192;
    }

    v7 = v4;
    internal_runtime_atomic_Load64();
    internal_runtime_atomic_Loaduintptr();
    y = (unsigned int)y_4 - y_4;
    if ( HIDWORD(y) == 0 || y < 0 )
    {
      runtime_mheap_.sweepPagesPerByte = 1.0 - 1.0;
    }
    else
    {
      v8 = runtime_int64tofloat64(y);
      runtime_mheap_.sweepPagesPerByte = v8 / runtime_int64tofloat64(v7);
      runtime_mheap_.sweepHeapLiveBasis = v3;
      internal_runtime_atomic_Store64();
    }
  }
}
