// runtime.(*pageAlloc).findMappedAddr
runtime_offAddr __gostk runtime__ptr_pageAlloc_findMappedAddr(runtime_pageAlloc *p, runtime_offAddr addr)
{
  int v2; // r10
  int v3; // r1
  uintptr a; // r2
  retval_43B7C AddrGreaterEqual; // [sp+Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  p->test;
  if ( p->test )
  {
    a = addr.a;
  }

  else if ( runtime_mheap_.arenas[0] )
  {
    a = addr.a;
    if ( (*runtime_mheap_.arenas[0])[addr.a >> 22] )
    {
      return addr;
    }
  }
  else
  {
    a = addr.a;
  }

  AddrGreaterEqual = runtime__ptr_addrRanges_findAddrGreaterEqual(&p->inUse, a);
  if ( AddrGreaterEqual._r1 )
  {
    return (runtime_offAddr)AddrGreaterEqual._r0;
  }
  else
  {
    return runtime_maxOffAddr;
  }
}
