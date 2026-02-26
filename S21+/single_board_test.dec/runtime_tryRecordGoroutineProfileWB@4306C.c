// runtime.tryRecordGoroutineProfileWB
void __gostk runtime_tryRecordGoroutineProfileWB(runtime_g_0 *gp1)
{
  int v1; // r10
  int v2; // r1
  __int128 s; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  if ( !*(_DWORD *)(*(_DWORD *)(v1 + 24) + 116) )
  {
    LODWORD(s) = "no P available, write barriers are forbidden";
    DWORD1(s) = 44;
    runtime_throw((string)s);
  }

  memset((char *)&s + 4, 0, 12);
  runtime_tryRecordGoroutineProfile(gp1, *(_slice_uintptr *)((char *)&s + 4), (func)&yield);
}
