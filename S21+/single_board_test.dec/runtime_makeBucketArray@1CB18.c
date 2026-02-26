// runtime.makeBucketArray
retval_1CB18 __gostk runtime_makeBucketArray(internal_abi_MapType *t, uint8 b, void *dirtyalloc)
{
  unsigned int v3; // r8
  int v4; // r10
  int v5; // r1
  char v6; // r4
  internal_abi_MapType *v7; // r3
  internal_abi_Type *Bucket; // r7
  uintptr Size; // r0
  int n; // r2
  unsigned int v11; // r7
  unsigned int v12; // r9
  unsigned int v13; // r7
  unsigned int v14; // r9
  int v15; // r0
  internal_abi_Type *v16; // r1
  char *v17; // r0
  int BucketSize; // r2
  char *v19; // r1
  int v20; // r11
  runtime_bmap *v21; // r2
  int v22; // r0
  int v23; // r0
  uintptr nbuckets; // [sp+14h] [bp-8h]
  retval_1CB18 buckets; // [sp+2Ch] [bp+10h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b & 0x1F;
  if ( b < 4u )
  {
    v7 = t;
    n = 1 << v6;
  }
  else
  {
    v7 = t;
    Bucket = t->Bucket;
    Size = Bucket->Size_;
    n = (1 << v6) + (1 << ((b - 4) & 0x1F));
    v3 = n * Bucket->Size_;
    if ( v3 > 32760 )
    {
      if ( v3 < v3 + 8191 )
      {
        v13 = (v3 + 8191) & 0xFFFFE000;
      }
      else
      {
        v13 = n * Bucket->Size_;
      }
    }
    else
    {
      if ( Bucket->PtrBytes && v3 > 128 )
      {
        v11 = v3 + 8;
      }
      else
      {
        v11 = n * Bucket->Size_;
      }

      if ( v11 > 1016 )
      {
        if ( (v11 - 897) >> 7 >= 249 )
        {
          runtime_panicIndexU();
        }

        v14 = runtime_size_to_class128[(v11 - 897) >> 7];
        if ( v14 >= 68 )
        {
          v22 = runtime_size_to_class128[(v11 - 897) >> 7];
          runtime_panicIndex();
        }

        v13 = runtime_class_to_size[v14] - (v11 - Size * n);
      }
      else
      {
        if ( (v11 + 7) >> 3 >= 129 )
        {
          runtime_panicIndexU();
        }

        v12 = runtime_size_to_class8[(v11 + 7) >> 3];
        if ( v12 >= 68 )
        {
          v23 = runtime_size_to_class8[(v11 + 7) >> 3];
          runtime_panicIndex();
        }

        v13 = runtime_class_to_size[v12] - (v11 - Size * n);
      }
    }

    if ( v13 != v3 )
    {
      if ( !Size )
      {
        runtime_panicdivide();
      }

      runtime_udiv();
      v7 = t;
      n = v15;
    }
  }

  nbuckets = n;
  if ( dirtyalloc )
  {
    v16 = v7->Bucket;
    if ( v16->PtrBytes )
    {
      runtime_memclrHasPointers(dirtyalloc, n * v16->Size_);
    }
    else
    {
      runtime_memclrNoHeapPointers();
    }

    v17 = (char *)dirtyalloc;
  }
  else
  {
    v17 = (char *)runtime_newarray(v7->Bucket, n);
  }

  if ( nbuckets == 1 << v6 )
  {
    v21 = nullptr;
  }
  else
  {
    BucketSize = t->BucketSize;
    v19 = &v17[BucketSize * (nbuckets - 1) - 4 + BucketSize];
    v20 = *v19;
    v21 = (runtime_bmap *)&v17[BucketSize * (1 << v6)];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v3 = v17;
      *(_DWORD *)(v3 + 4) = *(_DWORD *)v19;
    }

    *(_DWORD *)v19 = v17;
  }

  buckets.buckets = v17;
  buckets.nextOverflow = v21;
  return buckets;
}
