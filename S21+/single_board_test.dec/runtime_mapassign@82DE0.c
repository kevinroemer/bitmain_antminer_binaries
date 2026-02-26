// runtime.mapassign
void *__gostk runtime_mapassign(internal_abi_MapType *t, runtime_hmap *h, void *key)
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
  uintptr v12; // r8
  runtime_bmap *v13; // r3
  runtime_bmap *v14; // r4
  runtime_bmap *v15; // r6
  runtime_bmap *v16; // r7
  int v17; // r3
  unsigned int v18; // r9
  int v19; // r3
  unsigned int i; // r9
  runtime_bmap *v21; // r12
  int v22; // r11
  unsigned int v23; // r12
  int KeySize; // lr
  char *v25; // r2
  internal_abi_MapType *v26; // r0
  void **v27; // r1
  int v28; // r11
  runtime_bmap *v29; // r0
  uint8 v30; // t1
  runtime_bmap *v31; // r2
  runtime_bmap *v32; // r0
  uint8 v33; // t1
  void *v34; // r2
  runtime_hmap *v35; // r2
  string s; // [sp+4h] [bp-3Ch]
  string sa; // [sp+4h] [bp-3Ch]
  string sb; // [sp+4h] [bp-3Ch]
  uint32 s_4; // [sp+8h] [bp-38h]
  bool needzero[4]; // [sp+Ch] [bp-34h]
  runtime_bmap *v41; // [sp+10h] [bp-30h]
  void *v42; // [sp+10h] [bp-30h]
  uint8 top; // [sp+17h] [bp-29h]
  uintptr hash; // [sp+1Ch] [bp-24h]
  uintptr bucket; // [sp+20h] [bp-20h]
  char *k; // [sp+24h] [bp-1Ch]
  runtime_bmap *b; // [sp+34h] [bp-Ch]
  void **v48; // [sp+38h] [bp-8h]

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

LABEL_x2EE4:
  v11 = v8 & ((1 << (v7->B & 0x1F)) - 1);
  if ( v7->oldbuckets )
  {
    bucket = v8 & ((1 << (v7->B & 0x1F)) - 1);
    runtime_growWork(v10, v7, v11);
    v7 = h;
    v10 = t;
    v8 = hash;
    v11 = bucket;
  }

  v12 = HIBYTE(v8);
  v13 = (runtime_bmap *)((char *)v7->buckets + v10->BucketSize * v11);
  if ( HIBYTE(v8) < 5u )
  {
    v12 += 5;
  }

  top = v12;
  v14 = nullptr;
  v15 = nullptr;
  v16 = nullptr;

LABEL_x2FDC:
  b = v13;
  for ( i = 0; ; ++i )
  {
    if ( i >= 8 )
    {
      v21 = v13;
      v13 = *(runtime_bmap **)&v13->tophash[v10->BucketSize - 4];
      if ( !v13 )
      {
        goto LABEL_x2F6C;
      }

      goto LABEL_x2FDC;
    }

    v22 = (char)v13->tophash[0];
    v23 = v13->tophash[i];
    if ( (unsigned __int8)v12 == v23 )
    {
      break;
    }

    if ( v23 <= 1 && !v14 )
    {
      KeySize = v10->KeySize;
      v16 = (runtime_bmap *)((char *)&v13[KeySize + 1] + v10->ValueSize * i);
      v14 = (runtime_bmap *)((char *)v13 + i);
      v15 = (runtime_bmap *)((char *)v13 + KeySize * i + 8);
    }

    v13->tophash[i];
    if ( !v13->tophash[i] )
    {
      v21 = v13;

LABEL_x2F6C:
      if ( v7->oldbuckets )
      {
LABEL_x3158:
        if ( !v14 )
        {
          v14 = runtime__ptr_hmap_newoverflow(v7, v10, v21);
          v28 = (char)v14->tophash[0];
          v15 = v14 + 1;
          v16 = &v14[t->KeySize + 1];
          v10 = t;
          v12 = top;
        }

        if ( (v10->Flags & 1) != 0 )
        {
          v41 = (runtime_bmap *)runtime_mallocgc(v10->Key->Size_, v10->Key, 1);
          v29 = v15;
          v30 = v15->tophash[0];
          v31 = v41;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v12 = v31;
            *(_DWORD *)(v12 + 4) = *(_DWORD *)v29->tophash;
          }

          *(_DWORD *)v29->tophash = v31;
          v10 = t;
          v12 = top;
          v15 = v31;
        }

        if ( (v10->Flags & 2) != 0 )
        {
          v42 = runtime_mallocgc(v10->Elem->Size_, v10->Elem, 1);
          v32 = v16;
          v33 = v16->tophash[0];
          v34 = v42;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v12 = v34;
            *(_DWORD *)(v12 + 4) = *(_DWORD *)v32->tophash;
          }

          *(_DWORD *)v32->tophash = v34;
          v10 = t;
        }

        runtime_typedmemmove(v10->Key, v15, key);
        v14->tophash[0] = top;
        ++h->count;
        v26 = t;
        v27 = (void **)v16;
        goto LABEL_x32B4;
      }

      v17 = v7->count + 1;
      v18 = v7->B;
      if ( v17 > 8 )
      {
        if ( 13 * ((unsigned int)(1 << (v18 & 0x1F)) >> 1) < v17 )
        {
          goto LABEL_x2EC4;
        }

        v12 = top;
      }

      v19 = v7->B;
      if ( v18 > 15 )
      {
        LOBYTE(v18) = 15;
      }

      if ( v7->noverflow < (unsigned int)(unsigned __int16)(1 << (v18 & 0xF)) )
      {
        goto LABEL_x3158;
      }

LABEL_x2EC4:
      runtime_hashGrow(v10, v7);
      v8 = hash;
      v7 = h;
      v10 = t;
      goto LABEL_x2EE4;
    }

LABEL_x3008:
    ;
  }

  v25 = (char *)&v13[1].tophash[v10->KeySize * i];
  if ( (v10->Flags & 1) != 0 )
  {
    v25 = *(char **)v25;
  }

  k = v25;
  (*(void (**)(void))v10->Key->Equal)();
  if ( !needzero[0] )
  {
    v7 = h;
    v10 = t;
    v13 = b;
    v12 = top;
    goto LABEL_x3008;
  }

  v26 = t;
  if ( (t->Flags & 8) != 0 )
  {
    runtime_typedmemmove(t->Key, k, key);
    v26 = t;
  }

  v27 = (void **)&b[v26->KeySize + 1].tophash[v26->ValueSize * i];

LABEL_x32B4:
  v35 = h;
  if ( (h->flags & 4) == 0 )
  {
    v48 = v27;
    sa.str = (uint8 *)"concurrent map writes";
    sa.len = 21;
    runtime_fatal(sa);
    v26 = t;
    v27 = v48;
    v35 = h;
  }

  v35->flags &= ~4u;
  if ( (v26->Flags & 2) != 0 )
  {
    return *v27;
  }

  return v27;
}
