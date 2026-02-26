// time.now
retval_8BA14 __gostk time_now()
{
  int v0; // r10
  int v1; // r1
  int64 v2; // [sp+4h] [bp-18h]
  int32 v3; // [sp+Ch] [bp-10h]
  retval_8BA14 result; // [sp+20h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_walltime();
  runtime_nanotime1();
  result.sec = v2;
  result.nsec = v3;
  *(_QWORD *)(&result.nsec + 1) = v2;
  return result;
}
