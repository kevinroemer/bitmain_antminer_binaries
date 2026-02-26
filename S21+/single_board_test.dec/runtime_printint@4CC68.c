// runtime.printint
void __gostk runtime_printint(int64 v)
{
  int v1; // r10
  int v2; // r1
  uint64 v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( v < 0 )
  {
    runtime_printstring((string)(*(unsigned int *)asc_4CCD8 | 0x100000000LL));
    v3 = -v;
  }
  else
  {
    v3 = v;
  }

  runtime_printuint(v3);
}
