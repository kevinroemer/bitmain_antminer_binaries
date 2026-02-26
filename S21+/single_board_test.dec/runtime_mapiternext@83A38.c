// runtime.mapiternext
void __gostk runtime_mapiternext(runtime_hiter *it)
{
  int v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_hiter *v4; // r0
  runtime_hmap *v5; // r1
  internal_abi_MapType *v6; // r2
  uintptr v7; // r3
  runtime_bmap *bptr; // r4
  uint8 i; // r5
  uintptr v10; // r6
  uint8 v11; // r7
  unsigned int v12; // r5
  char *oldbuckets; // r4
  runtime_hmap *v14; // r5
  uint8 flags; // r6
  uint8 v16; // r5
  int BucketSize; // r6
  void *v18; // r1
  int v19; // r1
  int v20; // r11
  char v21; // r9
  int v22; // r12
  unsigned int v23; // lr
  int v24; // r9
  int KeySize; // lr
  uint8 *v26; // r6
  uint32 v27; // r8
  uint8 *v28; // r3
  int v29; // r4
  runtime_bmap *v30; // r8
  int v31; // r4
  int v32; // r4
  int v33; // r4
  void *r0; // r0
  void *r1; // r2
  runtime_hiter *v36; // r1
  runtime_bmap *v37; // r1
  runtime_bmap *v38; // r1
  runtime_bmap *v39; // r1
  string s; // [sp+4h] [bp-38h]
  uint32 s_4; // [sp+8h] [bp-34h]
  unsigned int key; // [sp+Ch] [bp-30h]
  retval_1CFEC v43; // [sp+10h] [bp-2Ch]
  uintptr checkBucket; // [sp+1Ch] [bp-20h]
  uintptr bucket; // [sp+20h] [bp-1Ch]
  int v46; // [sp+24h] [bp-18h]
  uint8 *e; // [sp+28h] [bp-14h]
  internal_abi_MapType *t; // [sp+2Ch] [bp-10h]
  runtime_hmap *h; // [sp+34h] [bp-8h]
  runtime_bmap *b; // [sp+38h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = it;
  v5 = it->h;
  h = v5;
  if ( (v5->flags & 4) != 0 )
  {
    s.str = (uint8 *)"concurrent map iteration and map write";
    s.len = 38;
    runtime_fatal(s);
    v4 = it;
    v5 = h;
  }

  v6 = v4->t;
  t = v6;
  v7 = v4->bucket;
  bptr = v4->bptr;
  i = v4->i;
  v10 = v4->checkBucket;

LABEL_xAB0:
  if ( bptr )
  {
    v1 = 1;
    v11 = i;
    v12 = v10;
  }
  else
  {
    if ( v7 == v4->startBucket && v4->wrapped )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v18 = v4->key;
        runtime_gcWriteBarrier2();
        *(_DWORD *)v1 = v19;
        *(_DWORD *)(v1 + 4) = v4->elem;
      }

      v4->key = nullptr;
      v4->elem = nullptr;
      return;
    }

    oldbuckets = (char *)v5->oldbuckets;
    if ( oldbuckets && v4->B == v5->B )
    {
      v14 = v4->h;
      flags = v14->flags;
      v16 = v14->B;
      if ( (flags & 8) == 0 )
      {
        --v16;
      }

      BucketSize = v6->BucketSize;
      v1 = 1;
      bptr = (runtime_bmap *)&oldbuckets[BucketSize * (v7 & ((1 << (v16 & 0x1F)) - 1))];
      if ( (unsigned __int8)(bptr->tophash[0] - 2) >= 3u )
      {
        v12 = v7;
      }
      else
      {
        bptr = (runtime_bmap *)((char *)v4->buckets + BucketSize * v7);
        v12 = -1;
      }
    }
    else
    {
      bptr = (runtime_bmap *)((char *)v4->buckets + v6->BucketSize * v7);
      v1 = 1;
      v12 = -1;
    }

    if ( ++v7 == 1 << (v4->B & 0x1F) )
    {
      v4->wrapped = 1;
      v7 = 0;
    }

    v11 = 0;
  }

  bucket = v7;
  checkBucket = v12;
  b = bptr;
  while ( 1 )
  {
    if ( v11 >= 8u )
    {
      bptr = *(runtime_bmap **)&bptr->tophash[v6->BucketSize - 4];
      i = 0;
      v10 = checkBucket;
      goto LABEL_xAB0;
    }

    v20 = (char)bptr->tophash[0];
    v21 = v11 + v4->offset;
    v22 = v21 & 7;
    v23 = bptr->tophash[v22];
    if ( v23 > 1 && v23 != 4 )
    {
      break;
    }

LABEL_xBE8:
    ++v11;
  }

  v24 = v21 & 7;
  KeySize = v6->KeySize;
  v26 = &bptr[1].tophash[KeySize * v24];
  v27 = v6->Flags;
  if ( (v27 & 1) != 0 )
  {
    v26 = *(uint8 **)v26;
  }

  v28 = &bptr[KeySize + 1].tophash[v6->ValueSize * v24];
  e = v28;
  if ( v12 == -1 || (v5->flags & 8) != 0 )
  {
    v30 = b;
  }
  else
  {
    v46 = v22;
    if ( (v27 & 4) != 0 )
    {
      v29 = 1;
    }
    else
    {
      (*(void (**)(void))v6->Key->Equal)();
      v5 = h;
      v6 = t;
      v28 = e;
      v12 = checkBucket;
      v22 = v46;
      v29 = (unsigned __int8)key;
      v4 = it;
    }

    if ( v29 )
    {
      s_4 = v5->hash0;
      (*(void (**)(void))v6->Hasher)();
      if ( checkBucket != (key & ((1 << (it->B & 0x1F)) - 1)) )
      {
LABEL_xD4C:
        v4 = it;
        v5 = h;
        v6 = t;
        v7 = bucket;
        bptr = b;
        v12 = checkBucket;
        v1 = 1;
        goto LABEL_xBE8;
      }

      v4 = it;
      v5 = h;
      v6 = t;
      v28 = e;
      v12 = checkBucket;
      v30 = b;
      v22 = v46;
    }
    else
    {
      v30 = b;
      if ( (b->tophash[v22] & 1) != v12 >> (v4->B - 1) )
      {
        v7 = bucket;
        bptr = b;
        v1 = 1;
        goto LABEL_xBE8;
      }
    }
  }

  v31 = v30->tophash[v22];
  if ( v31 == 2 || v31 == 3 )
  {
    if ( (v6->Flags & 4) != 0 )
    {
      v33 = 1;
    }
    else
    {
      (*(void (**)(void))v6->Key->Equal)();
      v5 = h;
      v6 = t;
      v28 = e;
      v12 = checkBucket;
      v30 = b;
      v33 = (unsigned __int8)key;
      v4 = it;
    }

    v32 = v33 ^ 1;
  }
  else
  {
    v32 = 1;
  }

  if ( !v32 )
  {
    v43 = runtime_mapaccessK(v6, v5, v26);
    r0 = v43._r0;
    if ( v43._r0 )
    {
      r1 = v43._r1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier4();
        *(_DWORD *)v30->tophash = r0;
        v36 = it;
        *(_DWORD *)&v30->tophash[4] = it->key;
        *(_DWORD *)v30[1].tophash = r1;
        *(_DWORD *)&v30[1].tophash[4] = it->elem;
      }
      else
      {
        v36 = it;
      }

      v36->key = r0;
      v36->elem = r1;
      v4 = v36;
      v12 = checkBucket;
      v30 = b;
      goto LABEL_xF24;
    }

    goto LABEL_xD4C;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v30->tophash = v26;
    *(_DWORD *)&v30->tophash[4] = v4->key;
    v30 = v37;
  }

  v4->key = v26;
  if ( (v6->Flags & 2) != 0 )
  {
    v28 = *(uint8 **)v28;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v30->tophash = v28;
    *(_DWORD *)&v30->tophash[4] = v4->elem;
    v30 = v38;
  }

  v4->elem = v28;

LABEL_xF24:
  v4->bucket = bucket;
  if ( v30 != v4->bptr )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v30->tophash = v39;
      *(_DWORD *)&v30->tophash[4] = v4->bptr;
      v30 = v39;
    }

    v4->bptr = v30;
  }

  v4->i = v11 + 1;
  v4->checkBucket = v12;
}
