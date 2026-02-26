// runtime.mapaccess2_fast32
retval_843B8 __gostk runtime_mapaccess2_fast32(internal_abi_MapType *t, runtime_hmap *h, uint32 key)
{
  int v3; // r10
  int v4; // r1
  runtime_hmap *v5; // r0
  internal_abi_MapType *v6; // r4
  char *buckets; // r3
  int BucketSize; // r5
  _BYTE *oldbuckets; // r6
  unsigned int v10; // r2
  _DWORD *v11; // r0
  unsigned int i; // r1
  string s; // [sp+4h] [bp-Ch]
  uint32 s_4; // [sp+8h] [bp-8h]
  int v15; // [sp+Ch] [bp-4h]
  retval_843B8 result; // [sp+20h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = h;
  if ( h && h->count )
  {
    if ( (h->flags & 4) != 0 )
    {
      s.str = (uint8 *)"concurrent map read and map write";
      s.len = 33;
      runtime_fatal(s);
      v5 = h;
    }

    if ( v5->B )
    {
      s_4 = v5->hash0;
      (*(void (**)(void))t->Hasher)();
      v6 = t;
      BucketSize = t->BucketSize;
      oldbuckets = h->oldbuckets;
      v10 = (1 << (h->B & 0x1F)) - 1;
      buckets = (char *)h->buckets + BucketSize * (v10 & v15);
      if ( oldbuckets )
      {
        if ( (h->flags & 8) == 0 )
        {
          v10 >>= 1;
        }

        if ( (unsigned __int8)(oldbuckets[BucketSize * (v10 & v15)] - 2) >= 3u )
        {
          buckets = &oldbuckets[BucketSize * (v10 & v15)];
        }
      }
    }
    else
    {
      v6 = t;
      buckets = (char *)v5->buckets;
    }

LABEL_x4D4:
    if ( buckets )
    {
      v11 = buckets + 8;
      for ( i = 0; ; ++i )
      {
        if ( i >= 8 )
        {
          buckets = *(char **)&buckets[v6->BucketSize - 4];
          goto LABEL_x4D4;
        }

        if ( key == *v11 && (unsigned __int8)buckets[i] > 1u )
        {
          break;
        }

        ++v11;
      }

      result._r0 = &buckets[i * v6->ValueSize + 40];
      result._r1 = 1;
    }
    else
    {
      result._r0 = runtime_zeroVal;
      result._r1 = 0;
    }
  }
  else
  {
    result._r0 = runtime_zeroVal;
    result._r1 = 0;
  }

  return result;
}
