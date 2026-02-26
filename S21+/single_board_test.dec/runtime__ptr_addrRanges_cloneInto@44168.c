// runtime.(*addrRanges).cloneInto
void __gostk runtime__ptr_addrRanges_cloneInto(runtime_addrRanges *a, runtime_addrRanges *b)
{
  int v2; // r10
  int v3; // r1
  runtime_addrRanges *v4; // r0
  runtime_addrRanges *v5; // r4
  int cap; // r1
  unsigned int len; // r1
  uintptr size; // [sp+4h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = a;
  v5 = b;
  if ( a->ranges.len > b->ranges.cap )
  {
    b->ranges.len = 0;
    cap = a->ranges.cap;
    b->ranges.cap = cap;
    b->ranges.array = (runtime_addrRange *)runtime_persistentalloc(8 * cap, 4u, b->sysStat);
    v4 = a;
    v5 = b;
  }

  len = v4->ranges.len;
  if ( len > v5->ranges.cap )
  {
    runtime_panicSliceAcap();
  }

  v5->ranges.len = len;
  v5->totalBytes = v4->totalBytes;
  v4->ranges.len;
  if ( v4->ranges.array != v5->ranges.array )
  {
    size = (uintptr)v5->ranges.array;
    runtime_memmove();
  }
}
