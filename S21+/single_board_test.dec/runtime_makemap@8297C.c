// runtime.makemap
runtime_hmap *__gostk runtime_makemap(internal_abi_MapType *t, int hint, runtime_hmap *h)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  int v6; // r0
  _BOOL4 v7; // r1
  uintptr v8; // r0
  _BOOL4 v9; // r2
  runtime_hmap *p_hmap; // r1
  runtime_hmap *v11; // r1
  uint8 i; // r2
  runtime_bmap *v13; // r1
  void *buckets; // r2
  runtime_hmap *v15; // r0
  runtime_mapextra *p_mapextra; // r1
  char overflow; // t1
  runtime_bmap *v18; // r2
  internal_abi_Type *typ; // [sp+4h] [bp-24h]
  retval_1CB18 BucketArray; // [sp+10h] [bp-18h]
  int hint_0; // [sp+18h] [bp-10h]
  uintptr Size; // [sp+1Ch] [bp-Ch]
  runtime_bmap *nextOverflow; // [sp+20h] [bp-8h]
  runtime_hmap *h_0; // [sp+24h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = hint;
  if ( (hint | t->Bucket->Size_) >= 65536 && hint )
  {
    Size = t->Bucket->Size_;
    runtime_udiv();
    v9 = v8 < Size;
    v6 = hint;
    v7 = v9;
  }
  else
  {
    v7 = 0;
  }

  if ( v7 )
  {
    v6 = 0;
  }

  hint_0 = v6;
  p_hmap = h;
  if ( !h )
  {
    p_hmap = (runtime_hmap *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_hmap);
  }

  h_0 = p_hmap;
  typ = (internal_abi_Type *)runtime_rand();
  v11 = h_0;
  h_0->hash0 = (uint32)typ;
  for ( i = 0; hint_0 > 8 && hint_0 > 13 * ((unsigned int)(1 << (i & 0x1F)) >> 1); ++i )
  {
    ;
  }

  h_0->B = i;
  if ( i )
  {
    BucketArray = runtime_makeBucketArray(t, i, nullptr);
    v13 = BucketArray.nextOverflow;
    buckets = BucketArray.buckets;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = buckets;
      v15 = h_0;
      v3[1] = h_0->buckets;
    }
    else
    {
      v15 = h_0;
    }

    v15->buckets = buckets;
    if ( v13 )
    {
      nextOverflow = v13;
      p_mapextra = (runtime_mapextra *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_mapextra);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = p_mapextra;
        v15 = h_0;
        v3[1] = h_0->extra;
      }
      else
      {
        v15 = h_0;
      }

      v15->extra = p_mapextra;
      overflow = (char)p_mapextra->overflow;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v18 = nextOverflow;
        *v3 = nextOverflow;
        v3[1] = p_mapextra->nextOverflow;
      }
      else
      {
        v18 = nextOverflow;
      }

      p_mapextra->nextOverflow = v18;
    }

    return v15;
  }

  return v11;
}
