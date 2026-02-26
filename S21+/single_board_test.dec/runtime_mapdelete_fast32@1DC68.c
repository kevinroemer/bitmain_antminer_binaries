// runtime.mapdelete_fast32
void __gostk runtime_mapdelete_fast32(internal_abi_MapType *t, runtime_hmap *h, uint32 key)
{
  int v3; // r10
  int v4; // r1
  runtime_hmap *v5; // r0
  runtime_hmap *v6; // r1
  uintptr v7; // r0
  internal_abi_MapType *v8; // r3
  int BucketSize; // r4
  int v10; // r0
  int v11; // r2
  _DWORD **v12; // r5
  unsigned int i; // r6
  _DWORD *v14; // r8
  _DWORD *v15; // r4
  uintptr *p_Size; // r5
  void *v17; // r0
  unsigned int v18; // r2
  internal_abi_MapType *v19; // r3
  runtime_bmap *v20; // r6
  _BYTE *v21; // r4
  char *v22; // r4
  runtime_hmap *v23; // r0
  signed __int32 v24; // r1
  int v25; // r11
  char *v26; // r0
  int v27; // r11
  runtime_bmap *v28; // r7
  string s; // [sp+4h] [bp-1Ch]
  string sa; // [sp+4h] [bp-1Ch]
  uint32 s_4; // [sp+8h] [bp-18h]
  uintptr s_4a; // [sp+8h] [bp-18h]
  uintptr v33; // [sp+Ch] [bp-14h]
  uintptr bucket; // [sp+14h] [bp-Ch]
  runtime_bmap *b; // [sp+18h] [bp-8h]
  char *v36; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = h;
  if ( h && h->count )
  {
    if ( (h->flags & 4) != 0 )
    {
      s.str = (uint8 *)"concurrent map writes";
      s.len = 21;
      runtime_fatal(s);
      v5 = h;
    }

    s_4 = v5->hash0;
    (*(void (**)(void))t->Hasher)();
    v6 = h;
    h->flags ^= 4u;
    v7 = v33 & ((1 << (h->B & 0x1F)) - 1);
    if ( h->oldbuckets )
    {
      bucket = v33 & ((1 << (h->B & 0x1F)) - 1);
      runtime_growWork_fast32(t, h, v7);
      v7 = bucket;
      v6 = h;
    }

    v8 = t;
    BucketSize = t->BucketSize;
    v10 = (int)v6->buckets + BucketSize * v7;
    v11 = v10;

LABEL_xD54:
    if ( !v10 )
    {
      goto LABEL_xD6C;
    }

    v12 = (_DWORD **)(v10 + 8);
    for ( i = 0; ; ++i )
    {
      if ( i >= 8 )
      {
        v10 = *(_DWORD *)(v10 + BucketSize - 4);
        goto LABEL_xD54;
      }

      v14 = *v12;
      if ( *v12 == (_DWORD *)key && *(unsigned __int8 *)(v10 + i) > 1u )
      {
        break;
      }

      ++v12;
    }

    if ( t->Key->PtrBytes )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v15 = *v12;
        runtime_gcWriteBarrier1();
        *v14 = v15;
      }

      *v12 = nullptr;
    }

    v36 = (char *)v11;
    b = (runtime_bmap *)v10;
    p_Size = &v8->Elem->Size_;
    v17 = (void *)(v10 + i * v8->ValueSize + 40);
    if ( p_Size[1] )
    {
      runtime_memclrHasPointers(v17, *p_Size);
    }
    else
    {
      s_4a = *p_Size;
      runtime_memclrNoHeapPointers();
    }

    v18 = i;
    b->tophash[i] = 1;
    if ( i == 7 )
    {
      v19 = t;
      v20 = b;
      v21 = *(_BYTE **)&b->tophash[t->BucketSize - 4];
      if ( v21 && *v21 )
      {
        goto LABEL_xEBC;
      }
    }
    else
    {
      if ( b->tophash[i + 1] )
      {
LABEL_xEBC:
        v23 = h;
        v24 = h->count--;
        if ( v24 == 1 )
        {
          h->hash0 = runtime_rand();
          v23 = h;
        }

        v6 = v23;

LABEL_xD6C:
        if ( (v6->flags & 4) == 0 )
        {
          sa.str = (uint8 *)"concurrent map writes";
          sa.len = 21;
          runtime_fatal(sa);
          v6 = h;
        }

        v6->flags &= ~4u;
        return;
      }

      v19 = t;
      v20 = b;
    }

    v22 = v36;
    do
    {
      v25 = (char)v20->tophash[0];
      v20->tophash[v18] = 0;
      if ( v18 )
      {
        --v18;
      }
      else
      {
        if ( v20 == (runtime_bmap *)v22 )
        {
          goto LABEL_xEBC;
        }

        v26 = v22;
        while ( 1 )
        {
          v28 = (runtime_bmap *)v22;
          if ( v20 == *(runtime_bmap **)&v22[v19->BucketSize - 4] )
          {
            break;
          }

          v22 = *(char **)&v22[v19->BucketSize - 4];
        }

        v22 = v26;
        v18 = 7;
        v20 = v28;
      }

      if ( v18 >= 8 )
      {
        runtime_panicIndexU();
      }

      v27 = (char)v20->tophash[0];
    }
    while ( v20->tophash[v18] == 1 );

    goto LABEL_xEBC;
  }
}
