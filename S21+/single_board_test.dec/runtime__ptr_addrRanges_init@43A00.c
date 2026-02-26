// runtime.(*addrRanges).init
void __gostk runtime__ptr_addrRanges_init(runtime_addrRanges *a, unsigned __int64 *sysStat)
{
  unsigned __int64 **v2; // r8
  int v3; // r10
  int v4; // r1
  runtime_addrRanges *v5; // r1
  unsigned __int64 *v6; // r0
  runtime_addrRange *v7; // [sp+10h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  a->ranges.len = 0;
  a->ranges.cap = 16;
  v7 = (runtime_addrRange *)runtime_persistentalloc(128u, 4u, sysStat);
  v5 = a;
  a->ranges.array = v7;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v6 = sysStat;
    *v2 = sysStat;
    v2[1] = v5->sysStat;
  }
  else
  {
    v6 = sysStat;
  }

  v5->sysStat = v6;
  v5->totalBytes = 0;
}
