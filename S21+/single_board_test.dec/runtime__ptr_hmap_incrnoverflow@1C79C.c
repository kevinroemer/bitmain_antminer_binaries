// runtime.(*hmap).incrnoverflow
void __gostk runtime__ptr_hmap_incrnoverflow(runtime_hmap *h)
{
  int v1; // r10
  int v2; // r1
  uint8 B; // [sp+Fh] [bp-1h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( h->B < 16u )
  {
    ++h->noverflow;
  }
  else
  {
    B = h->B;
    if ( ((unsigned int)runtime_rand() & ((1 << (B - 15)) - 1)) == 0 )
    {
      ++h->noverflow;
    }
  }
}
