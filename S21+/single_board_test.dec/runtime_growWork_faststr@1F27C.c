// runtime.growWork_faststr
void __gostk runtime_growWork_faststr(internal_abi_MapType *t, runtime_hmap *h, uintptr bucket)
{
  int v3; // r10
  int v4; // r1
  uint8 B; // r2

  v4 = *(_DWORD *)(v3 + 8);
  B = h->B;
  if ( (h->flags & 8) == 0 )
  {
    --B;
  }

  runtime_evacuate_faststr(t, h, bucket & ((1 << (B & 0x1F)) - 1));
  if ( h->oldbuckets )
  {
    runtime_evacuate_faststr(t, h, h->nevacuate);
  }
}
