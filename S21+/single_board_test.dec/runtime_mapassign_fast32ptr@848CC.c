// runtime.mapassign_fast32ptr
void *__gostk runtime_mapassign_fast32ptr(internal_abi_MapType *t, runtime_hmap *h, void *key)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  runtime_hmap *v6; // r0
  runtime_hmap *v7; // r0
  uintptr v8; // r2
  void *v9; // r1
  internal_abi_MapType *v10; // r1
  uintptr v11; // r3
  int BucketSize; // r6
  runtime_bmap *v13; // r3
  runtime_bmap *v14; // r4
  unsigned int v15; // r7
  int v16; // r6
  unsigned int B; // r8
  int v18; // r6
  unsigned int i; // r8
  int v20; // r11
  uintptr v21; // r2
  uint8 v22; // t1
  void **v23; // r4
  int v24; // r11
  uint8 *v25; // r1
  string s; // [sp+4h] [bp-1Ch]
  string sa; // [sp+4h] [bp-1Ch]
  string sb; // [sp+4h] [bp-1Ch]
  uint32 s_4; // [sp+8h] [bp-18h]
  bool needzero[4]; // [sp+Ch] [bp-14h]
  uintptr hash; // [sp+14h] [bp-Ch]
  uintptr bucket; // [sp+18h] [bp-8h]
  uint8 *elem; // [sp+1Ch] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = h;
  if ( !h )
  {
    sb.str = (uint8 *)&RTYPE_runtime_plainError;
    sb.len = (__int32)&stru_376060;
    runtime_gopanic((interface__0)sb);
  }

  if ( (h->flags & 4) != 0 )
  {
    s.str = (uint8 *)"concurrent map writes";
    s.len = 21;
    runtime_fatal(s);
    v6 = h;
  }

  s_4 = v6->hash0;
  (*(void (**)(void))t->Hasher)();
  v7 = h;
  v8 = *(_DWORD *)needzero;
  hash = *(_DWORD *)needzero;
  h->flags ^= 4u;
  if ( !h->buckets )
  {
    v9 = runtime_mallocgc(t->Bucket->Size_, t->Bucket, 1);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v9;
      v7 = h;
      v3[1] = h->buckets;
    }
    else
    {
      v7 = h;
    }

    v7->buckets = v9;
    v8 = hash;
  }

  v10 = t;
  while ( 2 )
  {
    v11 = ((1 << (v7->B & 0x1F)) - 1) & v8;
    if ( v7->oldbuckets )
    {
      bucket = ((1 << (v7->B & 0x1F)) - 1) & v8;
      runtime_growWork_fast32(v10, v7, v11);
      v7 = h;
      v10 = t;
      v8 = hash;
      v11 = bucket;
    }

    BucketSize = v10->BucketSize;
    v13 = (runtime_bmap *)((char *)v7->buckets + BucketSize * v11);
    v14 = nullptr;
    v15 = 0;
    while ( 2 )
    {
      for ( i = 0; i < 8; ++i )
      {
        v20 = (char)v13->tophash[0];
        if ( v13->tophash[i] > 1u )
        {
          if ( key == *(void **)&v13[1].tophash[4 * i] )
          {
            v15 = i;
            goto LABEL_xBD4;
          }
        }
        else
        {
          if ( !v14 )
          {
            v14 = v13;
            v15 = i;
          }

          v13->tophash[i];
          if ( !v13->tophash[i] )
          {
            goto LABEL_xA38;
          }
        }
      }

      i = (unsigned int)v13;
      v13 = *(runtime_bmap **)&v13->tophash[BucketSize - 4];
      if ( v13 )
      {
        continue;
      }

      break;
    }

    v13 = (runtime_bmap *)i;

LABEL_xA38:
    if ( !v7->oldbuckets )
    {
      v16 = v7->count + 1;
      B = v7->B;
      if ( v16 > 8 && 13 * ((unsigned int)(1 << (B & 0x1F)) >> 1) < v16 )
      {
        goto LABEL_x9B0;
      }

      v18 = v7->B;
      if ( B > 15 )
      {
        LOBYTE(B) = 15;
      }

      i = (unsigned __int16)(1 << (B & 0xF));
      if ( v7->noverflow >= i )
      {
LABEL_x9B0:
        runtime_hashGrow(v10, v7);
        v8 = hash;
        v7 = h;
        v10 = t;
        continue;
      }
    }

    break;
  }

  if ( !v14 )
  {
    v14 = runtime__ptr_hmap_newoverflow(v7, v10, v13);
    v7 = h;
    v10 = t;
    v8 = hash;
    v15 = 0;
  }

  v21 = HIBYTE(v8);
  if ( (unsigned __int8)v21 < 5u )
  {
    LOBYTE(v21) = v21 + 5;
  }

  v22 = v14->tophash[0];
  v14->tophash[v15 & 7] = v21;
  v13 = v14;
  v23 = (void **)&v14[1] + v15;
  v24 = *(char *)v23;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)i = key;
    *(_DWORD *)(i + 4) = *v23;
  }

  *v23 = key;
  ++v7->count;

LABEL_xBD4:
  v25 = &v13[5].tophash[v15 * v10->ValueSize];
  if ( (v7->flags & 4) == 0 )
  {
    elem = v25;
    sa.str = (uint8 *)"concurrent map writes";
    sa.len = 21;
    runtime_fatal(sa);
    v7 = h;
    v25 = elem;
  }

  v7->flags &= ~4u;
  return v25;
}
