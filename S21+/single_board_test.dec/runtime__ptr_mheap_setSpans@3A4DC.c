// runtime.(*mheap).setSpans
void __gostk runtime__ptr_mheap_setSpans(runtime_mheap *h, uintptr base, uintptr npage, runtime_mspan_0 *s)
{
  runtime_heapArena **v4; // r1
  int v5; // r11
  runtime_heapArena *v6; // r1
  uintptr i; // r5
  int v8; // r11
  runtime_heapArena **v9; // r7
  int v10; // r11

  v4 = (runtime_heapArena **)h->arenas[0];
  v5 = *(char *)v4;
  v6 = v4[base >> 22];
  for ( i = 0; npage > i; ++i )
  {
    if ( (((_WORD)i + (unsigned __int16)(base >> 13)) & 0x1FF) == 0 )
    {
      v9 = (runtime_heapArena **)h->arenas[0];
      v10 = *(char *)v9;
      v6 = v9[(base + (i << 13)) >> 22];
    }

    v8 = SLOBYTE(v6->spans[0]);
    v6->spans[((_WORD)i + (unsigned __int16)(base >> 13)) & 0x1FF] = s;
  }
}
