// runtime.traceLocker.GCSweepStart
void __gostk runtime_traceLocker_GCSweepStart(runtime_traceLocker tl)
{
  int v1; // r10
  int v2; // r1
  unsigned int p; // r0
  string s; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  p = tl.mp->p;
  if ( *(_BYTE *)(p + 2356) )
  {
    s.str = (uint8 *)"double traceGCSweepStart";
    s.len = 24;
    runtime_throw(s);
  }

  *(_BYTE *)(p + 2356) = 1;
  *(_DWORD *)(p + 2360) = 0;
  *(_DWORD *)(p + 2364) = 0;
}
