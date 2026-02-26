// runtime.mapassign_fast64
void *__gostk runtime_mapassign_fast64(internal_abi_MapType *t, runtime_hmap *h, uint64 key)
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
  runtime_bmap *v20; // r8
  int v21; // r11
  uintptr v22; // r2
  int v23; // r11
  uint8 *v24; // r1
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
      runtime_growWork_fast64(v10, v7, v11);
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
        v21 = (char)v13->tophash[0];
        if ( v13->tophash[i] > 1u )
        {
          if ( HIDWORD(key) == *(_DWORD *)&v13[i + 1].tophash[4] && (_DWORD)key == *(_DWORD *)v13[i + 1].tophash )
          {
            v15 = i;
            goto LABEL_xF6C;
          }

          v8 = hash;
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
            goto LABEL_xDC4;
          }
        }
      }

      v20 = v13;
      v13 = *(runtime_bmap **)&v13->tophash[BucketSize - 4];
      if ( v13 )
      {
        continue;
      }

      break;
    }

    v13 = v20;

LABEL_xDC4:
    if ( !v7->oldbuckets )
    {
      v16 = v7->count + 1;
      B = v7->B;
      if ( v16 > 8 && 13 * ((unsigned int)(1 << (B & 0x1F)) >> 1) < v16 )
      {
        goto LABEL_xD3C;
      }

      v18 = v7->B;
      if ( B > 15 )
      {
        LOBYTE(B) = 15;
      }

      if ( v7->noverflow >= (unsigned int)(unsigned __int16)(1 << (B & 0xF)) )
      {
LABEL_xD3C:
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

  v22 = HIBYTE(v8);
  if ( (unsigned __int8)v22 < 5u )
  {
    LOBYTE(v22) = v22 + 5;
  }

  v23 = (char)v14->tophash[0];
  v14->tophash[v15 & 7] = v22;
  v13 = v14;
  v14[v15 + 1] = (runtime_bmap)key;
  ++v7->count;

LABEL_xF6C:
  v24 = &v13[9].tophash[v15 * v10->ValueSize];
  if ( (v7->flags & 4) == 0 )
  {
    elem = v24;
    sa.str = (uint8 *)"concurrent map writes";
    sa.len = 21;
    runtime_fatal(sa);
    v7 = h;
    v24 = elem;
  }

  v7->flags &= ~4u;
  return v24;
}
