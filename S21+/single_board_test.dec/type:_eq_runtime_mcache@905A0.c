// type:.eq.runtime.mcache
bool __gostk type__eq_runtime_mcache(runtime_mcache_0 *p, runtime_mcache_0 *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->nextSample != p->nextSample )
  {
    return 0;
  }

  if ( q->scanAlloc != p->scanAlloc )
  {
    return 0;
  }

  if ( q->tiny != p->tiny )
  {
    return 0;
  }

  if ( q->tinyoffset != p->tinyoffset )
  {
    return 0;
  }

  if ( q->tinyAllocs != p->tinyAllocs )
  {
    return 0;
  }

  if ( q->flushGen.value != p->flushGen.value )
  {
    return 0;
  }

  runtime_memequal();
  if ( !v5 )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
