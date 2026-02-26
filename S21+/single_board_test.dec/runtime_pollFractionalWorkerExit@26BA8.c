// runtime.pollFractionalWorkerExit
bool __gostk runtime_pollFractionalWorkerExit()
{
  int v0; // r10
  int v1; // r1
  int64 y; // [sp+4h] [bp-20h]
  int64 v3; // [sp+14h] [bp-10h]
  double v4; // [sp+1Ch] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_nanotime1();
  if ( (((unsigned __int64)(y - runtime_gcController.markStartTime) >> 32) & 2147483648) != 0LL
    || (unsigned __int64)(y - runtime_gcController.markStartTime) >> 32 == 0
    && (_DWORD)y == LODWORD(runtime_gcController.markStartTime) )
  {
    return 1;
  }

  v3 = y - runtime_gcController.markStartTime;
  v4 = runtime_int64tofloat64(
         *(_QWORD *)(*(_DWORD *)(*(_DWORD *)(v0 + 24) + 116) + 2384)
       + y
       - *(_QWORD *)(*(_DWORD *)(*(_DWORD *)(v0 + 24) + 116) + 2404));
  return v4 / runtime_int64tofloat64(v3) > 1.2 * runtime_gcController.fractionalUtilizationGoal;
}
