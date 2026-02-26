// runtime.stackcacherelease
void __gostk runtime_stackcacherelease(runtime_mcache_0 *c, uint8 order)
{
  int v2; // r10
  int v3; // r1
  int nextSample_low; // r11
  unsigned int v5; // r0
  unsigned int *i; // r1
  unsigned int y; // [sp+Ch] [bp-1Ch]
  unsigned int ya; // [sp+Ch] [bp-1Ch]
  runtime_gclinkptr yb; // [sp+Ch] [bp-1Ch]
  uintptr sizea; // [sp+10h] [bp-18h]
  uintptr size; // [sp+10h] [bp-18h]
  runtime_stackfreelist *v12; // [sp+20h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 12);
  if ( order >= 4u )
  {
    runtime_panicIndex();
  }

  nextSample_low = SLOBYTE(c->nextSample);
  v12 = &c->stackcache[order];
  y = v12->list;
  sizea = v12->size;
  runtime_lock2(&runtime_stackpool[order].item.mu);
  v5 = sizea;
  for ( i = (unsigned int *)y; ; i = (unsigned int *)ya )
  {
    size = v5;
    if ( v5 <= 16384 )
    {
      break;
    }

    ya = *i;
    runtime_stackpoolfree((unsigned int)i, order);
    v5 = size - (2048 << order);
  }

  yb = (runtime_gclinkptr)i;
  runtime_unlock2(&runtime_stackpool[order].item.mu);
  c->stackcache[order].list = yb;
  v12->size = size;
}
