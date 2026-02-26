// runtime.spanHasNoSpecials
void __gostk runtime_spanHasNoSpecials(runtime_mspan_0 *s)
{
  int v1; // r10
  int v2; // r1
  char v3; // t1
  uintptr startAddr; // r3
  unsigned int v5; // r5
  runtime_heapArena *v6; // r2
  int v7; // r11

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_BYTE *)runtime_mheap_.arenas[0];
  startAddr = s->startAddr;
  v5 = (startAddr >> 13) & 0x1FF;
  v6 = (*runtime_mheap_.arenas[0])[startAddr >> 22];
  if ( v5 >> 3 >= 64 )
  {
    runtime_panicIndexU();
  }

  v7 = SLOBYTE(v6->spans[0]);
  internal_runtime_atomic_And8(&v6->pageSpecials[v5 >> 3], ~(1 << ((startAddr >> 13) & 7)));
}
