// runtime.hashGrow
void __gostk runtime_hashGrow(internal_abi_MapType *t, runtime_hmap *h)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r1
  char v6; // r1
  runtime_hmap *v7; // r0
  runtime_bmap *v8; // r2
  uint8 v9; // r3
  unsafe_Pointer v10; // r1
  _DWORD *p_overflow; // r1
  int v12; // r3
  _BYTE *extra; // r1
  char v14; // t1
  int v15; // r3
  int v16; // r3
  runtime_mapextra *p_mapextra; // r1
  _ptr_runtime_mapextra v18; // r0
  char overflow; // t1
  string s; // [sp+4h] [bp-20h]
  retval_1CB18 BucketArray; // [sp+10h] [bp-14h]
  uint8 bigger; // [sp+1Bh] [bp-9h]
  unsafe_Pointer oldbuckets; // [sp+1Ch] [bp-8h]
  runtime_bmap *nextOverflow; // [sp+20h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = h->count + 1;
  if ( v5 <= 8 || 13 * ((unsigned int)(1 << (h->B & 0x1F)) >> 1) >= v5 )
  {
    h->flags |= 8u;
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }

  bigger = v6;
  oldbuckets = h->buckets;
  BucketArray = runtime_makeBucketArray(t, v6 + h->B, nullptr);
  v7 = h;
  v8 = BucketArray.nextOverflow;
  v9 = h->flags & 0xFC;
  if ( (h->flags & 1) != 0 )
  {
    v9 |= 2u;
  }

  h->B += bigger;
  h->flags = v9;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v10 = oldbuckets;
    *v2 = oldbuckets;
    v2[1] = v7->oldbuckets;
    v2[2] = BucketArray.buckets;
    v2[3] = v7->buckets;
  }
  else
  {
    v10 = oldbuckets;
  }

  v7->oldbuckets = v10;
  v7->buckets = BucketArray.buckets;
  v7->nevacuate = 0;
  v7->noverflow = 0;
  p_overflow = &v7->extra->overflow;
  if ( p_overflow )
  {
    v12 = *p_overflow;
    if ( *p_overflow )
    {
      if ( p_overflow[1] )
      {
        s.str = (uint8 *)"oldoverflow is not nil";
        s.len = 22;
        runtime_throw(s);
      }

      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v12;
        v2[1] = p_overflow[1];
      }

      p_overflow[1] = v12;
      extra = v7->extra;
      v14 = *extra;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v15 = *(_DWORD *)extra;
        runtime_gcWriteBarrier1();
        *v2 = v16;
      }

      *(_DWORD *)extra = 0;
    }
  }

  if ( v8 )
  {
    if ( !v7->extra )
    {
      nextOverflow = v8;
      p_mapextra = (runtime_mapextra *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_mapextra);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = p_mapextra;
        v7 = h;
        v2[1] = h->extra;
      }
      else
      {
        v7 = h;
      }

      v7->extra = p_mapextra;
      v8 = nextOverflow;
    }

    v18 = v7->extra;
    overflow = (char)v18->overflow;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v8;
      v2[1] = v18->nextOverflow;
    }

    v18->nextOverflow = v8;
  }
}
