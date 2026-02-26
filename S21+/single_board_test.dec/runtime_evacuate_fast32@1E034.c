// runtime.evacuate_fast32
void __gostk runtime_evacuate_fast32(internal_abi_MapType *t, runtime_hmap *h, uintptr oldbucket)
{
  int v3; // r10
  int v4; // r1
  runtime_hmap *v5; // r2
  internal_abi_MapType *v6; // r4
  uintptr v7; // r8
  uint8 v8; // r5
  char v9; // r5
  uintptr v10; // r12
  runtime_bmap *v11; // r3
  int *v12; // r6
  runtime_bmap *v13; // r12
  int j; // r0
  uint8 v15; // lr
  bool v16; // r1
  _BOOL4 v17; // r7
  runtime_evacDst *v18; // r5
  runtime_evacDst *v19; // r4
  runtime_bmap *v20; // r1
  int v21; // r11
  char *v22; // r1
  char v23; // t1
  int v24; // r9
  runtime_evacDst *v25; // r0
  string s; // [sp+4h] [bp-54h]
  uint32 s_4; // [sp+8h] [bp-50h]
  uintptr v28; // [sp+Ch] [bp-4Ch]
  runtime_bmap *v29; // [sp+10h] [bp-48h]
  uint8 top; // [sp+17h] [bp-41h]
  uintptr newbit; // [sp+18h] [bp-40h]
  int i; // [sp+1Ch] [bp-3Ch]
  char v33; // [sp+24h] [bp-34h]
  runtime_evacDst xy[2]; // [sp+28h] [bp-30h] BYREF
  void *k; // [sp+48h] [bp-10h]
  void *e; // [sp+4Ch] [bp-Ch]
  runtime_evacDst *dst; // [sp+50h] [bp-8h]
  runtime_bmap *b; // [sp+54h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = h;
  v6 = t;
  v7 = oldbucket;
  v8 = h->B;
  if ( (h->flags & 8) == 0 )
  {
    --v8;
  }

  v9 = v8 & 0x1F;
  v10 = 1 << v9;
  if ( (unsigned __int8)(*((_BYTE *)h->oldbuckets + oldbucket * t->BucketSize) - 2) >= 3u )
  {
    newbit = 1 << v9;
    ((void (__fastcall *)(_DWORD, runtime_evacDst *))loc_8ECB0)(0, xy);
    xy[0].b = (runtime_bmap *)((char *)v5->buckets + oldbucket * t->BucketSize);
    xy[0].k = &xy[0].b[1];
    xy[0].e = &xy[0].b[5];
    if ( (v5->flags & 8) == 0 )
    {
      xy[1].b = (runtime_bmap *)((char *)v5->buckets + t->BucketSize * (oldbucket + (1 << v9)));
      xy[1].k = &xy[1].b[1];
      xy[1].e = &xy[1].b[5];
    }

    v33 = v9;
    while ( v11 )
    {
      b = v11;
      v12 = (int *)&v11[1];
      v13 = v11 + 5;
      for ( j = 0; j < 8; ++j )
      {
        v15 = v11->tophash[j];
        if ( v15 > 1u )
        {
          if ( v15 < 5u )
          {
            s.str = (uint8 *)"bad map state";
            s.len = 13;
            runtime_throw(s);
          }

          i = j;
          top = v11->tophash[j];
          e = v13;
          k = v12;
          if ( (v5->flags & 8) != 0 )
          {
            v16 = 0;
          }
          else
          {
            s_4 = v5->hash0;
            (*(void (**)(void))v6->Hasher)();
            v5 = h;
            v11 = b;
            v6 = t;
            v12 = (int *)k;
            v7 = oldbucket;
            v13 = (runtime_bmap *)e;
            v15 = top;
            v16 = (v28 & (1 << v33)) != 0;
            j = i;
          }

          v11->tophash[j] = v16 + 2;
          v17 = v16;
          if ( (unsigned __int8)v16 >= 2u )
          {
            runtime_panicIndex();
          }

          v18 = &xy[v16];
          dst = v18;
          if ( v18->i == 8 )
          {
            v29 = runtime__ptr_hmap_newoverflow(v5, v6, xy[v16].b);
            xy[v17].b = v29;
            v19 = dst;
            dst->i = 0;
            v19->k = &v29[1];
            v19->e = &v29[5];
            v6 = t;
            v18 = dst;
            v12 = (int *)k;
            v7 = oldbucket;
            v13 = (runtime_bmap *)e;
            v15 = top;
          }

          v20 = xy[v17].b;
          v21 = (char)v20->tophash[0];
          v20->tophash[v18->i & 7] = v15;
          if ( v6->Key->PtrBytes && runtime_writeBarrier.enabled )
          {
            v22 = (char *)v18->k;
            v23 = *v22;
            v24 = *v12;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v7 = v24;
              *(_DWORD *)(v7 + 4) = *(_DWORD *)v22;
              v13 = (runtime_bmap *)e;
            }

            *(_DWORD *)v22 = v24;
          }
          else
          {
            *(_DWORD *)v18->k = *v12;
          }

          runtime_typedmemmove(v6->Elem, v18->e, v13);
          v25 = dst;
          ++dst->i;
          v25->k = (char *)v25->k + 4;
          v25->e = (char *)v25->e + t->ValueSize;
          j = i;
          v5 = h;
          v11 = b;
          v6 = t;
          v12 = (int *)k;
          v7 = oldbucket;
          v13 = (runtime_bmap *)e;
        }
        else
        {
          v11->tophash[j] = 4;
        }

        ++v12;
        v13 = (runtime_bmap *)((char *)v13 + v6->ValueSize);
      }

      v11 = *(runtime_bmap **)&v11->tophash[v6->BucketSize - 4];
    }

    if ( (v5->flags & 2) == 0 )
    {
      if ( v6->Bucket->PtrBytes )
      {
        runtime_memclrHasPointers((char *)v5->oldbuckets + v6->BucketSize * v7 + 8, v6->BucketSize - 8);
        v5 = h;
        v6 = t;
        v7 = oldbucket;
      }
    }

    v10 = newbit;
  }

  if ( v7 == v5->nevacuate )
  {
    runtime_advanceEvacuationMark(v5, v6, v10);
  }
}
