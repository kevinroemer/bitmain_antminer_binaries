// runtime.mapclear
void __gostk runtime_mapclear(internal_abi_MapType *t, runtime_hmap *h)
{
  runtime_bmap **v2; // r8
  int v3; // r10
  int v4; // r1
  runtime_hmap *v5; // r0
  char *buckets; // r3
  unsigned int v7; // r1
  unsigned int i; // r5
  char *j; // r6
  char *oldbuckets; // r1
  uint8 B; // r5
  unsigned int v12; // r2
  unsigned int m; // r3
  unsafe_Pointer v14; // r1
  runtime_bmap *v15; // r1
  runtime_hmap *v16; // r1
  _ptr_runtime_mapextra extra; // r0
  _ptr__slice__ptr_runtime_bmap overflow; // r2
  runtime_bmap *v19; // r2
  runtime_bmap *nextOverflow; // r0
  runtime_hmap *v21; // r1
  _ptr_runtime_mapextra v22; // r2
  char v23; // t1
  char *n; // r5
  unsigned int ii; // r6
  unsigned int k; // r7
  string s; // [sp+4h] [bp-14h]
  uint32 sa; // [sp+4h] [bp-14h]
  string sb; // [sp+4h] [bp-14h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = h;
  if ( h )
  {
    if ( h->count )
    {
      if ( (h->flags & 4) != 0 )
      {
        s.str = (uint8 *)"concurrent map writes";
        s.len = 21;
        runtime_fatal(s);
        v5 = h;
      }

      v5->flags ^= 4u;
      buckets = (char *)v5->buckets;
      v7 = (1 << (v5->B & 0x1F)) - 1;
      for ( i = 0; i <= v7; ++i )
      {
        for ( j = &buckets[t->BucketSize * i]; j; j = *(char **)&j[t->BucketSize - 4] )
        {
          for ( k = 0; k < 8; ++k )
          {
            v2 = nullptr;
            j[k] = 0;
          }
        }
      }

      oldbuckets = (char *)v5->oldbuckets;
      if ( oldbuckets )
      {
        B = v5->B;
        if ( (v5->flags & 8) == 0 )
        {
          --B;
        }

        v12 = (1 << (B & 0x1F)) - 1;
        for ( m = 0; m <= v12; ++m )
        {
          for ( n = &oldbuckets[t->BucketSize * m]; n; n = *(char **)&n[t->BucketSize - 4] )
          {
            for ( ii = 0; ii < 8; ++ii )
            {
              n[ii] = 0;
            }
          }
        }
      }

      v5->flags &= ~8u;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v14 = v5->oldbuckets;
        runtime_gcWriteBarrier1();
        *v2 = v15;
      }

      v5->oldbuckets = nullptr;
      v5->nevacuate = 0;
      v5->noverflow = 0;
      v5->count = 0;
      sa = runtime_rand();
      v16 = h;
      h->hash0 = sa;
      extra = h->extra;
      if ( extra )
      {
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          overflow = extra->overflow;
          runtime_gcWriteBarrier3();
          *v2 = v19;
          v2[1] = (runtime_bmap *)extra->oldoverflow;
          v2[2] = extra->nextOverflow;
        }

        extra->overflow = nullptr;
        extra->oldoverflow = nullptr;
        extra->nextOverflow = nullptr;
      }

      nextOverflow = runtime_makeBucketArray(t, v16->B, v16->buckets).nextOverflow;
      if ( nextOverflow )
      {
        v21 = h;
        v22 = h->extra;
        v23 = (char)v22->overflow;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = nextOverflow;
          v2[1] = v22->nextOverflow;
        }

        v22->nextOverflow = nextOverflow;
      }
      else
      {
        v21 = h;
      }

      if ( (v21->flags & 4) == 0 )
      {
        sb.str = (uint8 *)"concurrent map writes";
        sb.len = 21;
        runtime_fatal(sb);
        v21 = h;
      }

      v21->flags &= ~4u;
    }
  }
}
