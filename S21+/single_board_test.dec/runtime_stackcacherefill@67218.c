// runtime.stackcacherefill
void __gostk runtime_stackcacherefill(runtime_mcache_0 *c, uint8 order)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r0
  _DWORD *v5; // r1
  int nextSample_low; // r11
  uintptr size; // [sp+Ch] [bp-10h]
  runtime_gclinkptr list; // [sp+10h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 12);
  if ( order >= 4u )
  {
    runtime_panicIndex();
  }

  runtime_lock2(&runtime_stackpool[order].item.mu);
  v4 = 0;
  v5 = nullptr;
  while ( 1 )
  {
    size = v4;
    list = (runtime_gclinkptr)v5;
    if ( v4 >= 16384 )
    {
      break;
    }

    v5 = (_DWORD *)runtime_stackpoolalloc(order);
    *v5 = list;
    v4 = size + (2048 << order);
  }

  runtime_unlock2(&runtime_stackpool[order].item.mu);
  nextSample_low = SLOBYTE(c->nextSample);
  c->stackcache[order].list = list;
  c->stackcache[order].size = size;
}
