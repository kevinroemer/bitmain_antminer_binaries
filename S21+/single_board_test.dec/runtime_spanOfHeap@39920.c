// runtime.spanOfHeap
runtime_mspan_0 *__gostk runtime_spanOfHeap(uintptr p)
{
  int v1; // r11
  uintptr v2; // r1
  runtime_heapArena *v3; // r0
  runtime_mspan_0 *v4; // r0
  _BOOL4 v5; // r2
  char v6; // [sp+8h] [bp-8h]
  runtime_mspan_0 *s; // [sp+Ch] [bp-4h]

  v1 = *(char *)runtime_mheap_.arenas[0];
  v2 = p;
  v3 = (*runtime_mheap_.arenas[0])[p >> 22];
  if ( v3 )
  {
    v4 = v3->spans[(p >> 13) & 0x1FF];
  }
  else
  {
    v4 = nullptr;
  }

  if ( v4 )
  {
    s = v4;
    internal_runtime_atomic_Load8();
    v2 = p;
    v5 = v6 != 1;
    v4 = s;
  }
  else
  {
    v5 = 1;
  }

  if ( v5 || v2 < v4->startAddr || v2 >= v4->limit )
  {
    return nullptr;
  }
  else
  {
    return v4;
  }
}
