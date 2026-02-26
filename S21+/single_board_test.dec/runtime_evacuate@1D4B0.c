// runtime.evacuate
void __gostk runtime_evacuate(internal_abi_MapType *t, runtime_hmap *h, uintptr oldbucket)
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
  char *v12; // r12
  int BucketSize; // lr
  char *v14; // r12
  _DWORD *tophash; // r12
  int *v16; // r6
  int j; // r0
  uint8 v18; // lr
  _DWORD *v19; // r1
  unsigned __int8 v20; // r7
  uintptr v21; // r2
  int v22; // r1
  unsigned __int8 v23; // r4
  int v24; // r5
  runtime_evacDst *v25; // r7
  runtime_evacDst *v26; // r4
  runtime_bmap *v27; // r5
  int v28; // r11
  char *k; // r5
  char v30; // t1
  _DWORD *v31; // r8
  char *v32; // r5
  char v33; // t1
  _DWORD *v34; // r8
  int v35; // r9
  string s; // [sp+4h] [bp-5Ch]
  uint32 s_4; // [sp+8h] [bp-58h]
  uintptr v38; // [sp+Ch] [bp-54h]
  runtime_bmap *v39; // [sp+10h] [bp-50h]
  uint8 top; // [sp+16h] [bp-4Ah]
  uint8 v41; // [sp+17h] [bp-49h]
  uintptr newbit; // [sp+18h] [bp-48h]
  int i; // [sp+1Ch] [bp-44h]
  char v44; // [sp+28h] [bp-38h]
  runtime_evacDst xy[2]; // [sp+2Ch] [bp-34h] BYREF
  _DWORD *v46; // [sp+4Ch] [bp-14h]
  void *k2; // [sp+50h] [bp-10h]
  void *e; // [sp+54h] [bp-Ch]
  runtime_evacDst *dst; // [sp+58h] [bp-8h]
  runtime_bmap *b; // [sp+5Ch] [bp-4h]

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
    v12 = (char *)v5->buckets + oldbucket * t->BucketSize + 8;
    xy[0].b = (runtime_bmap *)((char *)v5->buckets + oldbucket * t->BucketSize);
    xy[0].k = v12;
    xy[0].e = &v12[8 * t->KeySize];
    if ( (v5->flags & 8) == 0 )
    {
      BucketSize = t->BucketSize;
      v14 = (char *)v5->buckets + BucketSize * (oldbucket + (1 << v9)) + 8;
      xy[1].b = (runtime_bmap *)((char *)v5->buckets + BucketSize * (oldbucket + (1 << v9)));
      xy[1].k = v14;
      xy[1].e = &v14[8 * t->KeySize];
    }

    v44 = v9;
    while ( v11 )
    {
      b = v11;
      tophash = v11[1].tophash;
      v16 = (int *)&v11[v6->KeySize + 1];
      for ( j = 0; j < 8; ++j )
      {
        v18 = v11->tophash[j];
        if ( v18 > 1u )
        {
          if ( v18 < 5u )
          {
            s.str = (uint8 *)"bad map state";
            s.len = 13;
            runtime_throw(s);
          }

          if ( (v6->Flags & 1) != 0 )
          {
            v19 = (_DWORD *)*tophash;
          }
          else
          {
            v19 = tophash;
          }

          i = j;
          e = v16;
          v46 = v19;
          k2 = tophash;
          if ( (v5->flags & 8) != 0 )
          {
            v20 = 0;
          }
          else
          {
            top = v18;
            s_4 = v5->hash0;
            (*(void (**)(void))v6->Hasher)();
            v21 = v38;
            if ( (h->flags & 1) != 0 )
            {
              if ( (t->Flags & 4) != 0 )
              {
                v22 = 0;
              }
              else
              {
                (*(void (**)(void))t->Key->Equal)();
                v21 = v38;
                v22 = (unsigned __int8)v38 ^ 1;
              }
            }
            else
            {
              v22 = 0;
            }

            if ( v22 )
            {
              v21 >>= 24;
              if ( (unsigned __int8)v21 < 5u )
              {
                LOBYTE(v21) = v21 + 5;
              }

              v23 = top & 1;
            }
            else
            {
              v23 = (v21 & (1 << v44)) != 0;
              LOBYTE(v21) = top;
            }

            j = i;
            v19 = v46;
            v11 = b;
            v16 = (int *)e;
            tophash = k2;
            v20 = v23;
            v18 = v21;
            v5 = h;
            v6 = t;
          }

          v11->tophash[j] = v20 + 2;
          v24 = v20;
          if ( v20 >= 2u )
          {
            runtime_panicIndex();
          }

          v25 = &xy[v20];
          dst = v25;
          if ( v25->i == 8 )
          {
            v41 = v18;
            v39 = runtime__ptr_hmap_newoverflow(v5, v6, xy[v24].b);
            xy[v24].b = v39;
            v26 = dst;
            dst->i = 0;
            v26->k = &v39[1];
            v26->e = &v39[t->KeySize + 1];
            j = i;
            v5 = h;
            v11 = b;
            v6 = t;
            v16 = (int *)e;
            v25 = dst;
            tophash = k2;
            v18 = v41;
            v19 = v46;
          }

          v27 = xy[v24].b;
          v28 = (char)v27->tophash[0];
          v27->tophash[v25->i & 7] = v18;
          if ( (v6->Flags & 1) != 0 )
          {
            k = (char *)v25->k;
            v30 = *k;
            v31 = *(_DWORD **)&runtime_writeBarrier.enabled;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v31 = v19;
              v31[1] = *(_DWORD *)k;
              tophash = k2;
            }

            *(_DWORD *)k = v19;
          }
          else
          {
            runtime_typedmemmove(v6->Key, v25->k, tophash);
            j = i;
            v5 = h;
            v11 = b;
            v6 = t;
            v16 = (int *)e;
            v25 = dst;
            tophash = k2;
          }

          if ( (v6->Flags & 2) != 0 )
          {
            v32 = (char *)v25->e;
            v33 = *v32;
            v34 = *(_DWORD **)&runtime_writeBarrier.enabled;
            v35 = *v16;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v34 = v35;
              v34[1] = *(_DWORD *)v32;
              tophash = k2;
            }

            *(_DWORD *)v32 = v35;
          }
          else
          {
            runtime_typedmemmove(v6->Elem, v25->e, v16);
            j = i;
            v5 = h;
            v11 = b;
            v6 = t;
            v16 = (int *)e;
            v25 = dst;
            tophash = k2;
          }

          ++v25->i;
          v25->k = (char *)v25->k + v6->KeySize;
          v25->e = (char *)v25->e + v6->ValueSize;
          v7 = oldbucket;
        }
        else
        {
          v11->tophash[j] = 4;
        }

        tophash = (_DWORD *)((char *)tophash + v6->KeySize);
        v16 = (int *)((char *)v16 + v6->ValueSize);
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
