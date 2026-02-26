// runtime.mapassign_faststr
void *__gostk runtime_mapassign_faststr(internal_abi_MapType *t, runtime_hmap *h, string s)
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
  uintptr v12; // r7
  runtime_bmap *v13; // r3
  runtime_bmap *v14; // r4
  unsigned int v15; // r6
  unsigned int oldbuckets; // r8
  int v17; // r8
  unsigned int v18; // r9
  int v19; // r8
  unsigned int i; // r8
  runtime_bmap *v21; // r9
  int v22; // r11
  unsigned int v23; // r9
  runtime_bmap *v24; // r12
  runtime_stringStruct *v25; // r3
  int v26; // r2
  unsigned int v27; // r2
  int v28; // r11
  runtime_bmap *v29; // r3
  _DWORD *tophash; // r4
  uint8 *v31; // r1
  string v32; // [sp+4h] [bp-34h]
  uint8 *str; // [sp+4h] [bp-34h]
  string v34; // [sp+4h] [bp-34h]
  string v35; // [sp+4h] [bp-34h]
  uint32 hash0; // [sp+8h] [bp-30h]
  bool needzero[4]; // [sp+Ch] [bp-2Ch]
  void *v38; // [sp+10h] [bp-28h]
  uint8 top; // [sp+17h] [bp-21h]
  uintptr hash; // [sp+1Ch] [bp-1Ch]
  uintptr bucket; // [sp+20h] [bp-18h]
  uint8 *elem; // [sp+28h] [bp-10h]
  runtime_stringStruct *k; // [sp+2Ch] [bp-Ch]
  runtime_bmap *b; // [sp+34h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = h;
  if ( !h )
  {
    v35.str = (uint8 *)&RTYPE_runtime_plainError;
    v35.len = (__int32)&stru_376060;
    runtime_gopanic((interface__0)v35);
  }

  if ( (h->flags & 4) != 0 )
  {
    v32.str = (uint8 *)"concurrent map writes";
    v32.len = 21;
    runtime_fatal(v32);
    v6 = h;
  }

  hash0 = v6->hash0;
  (*(void (**)(void))t->Hasher)();
  v7 = h;
  v8 = *(_DWORD *)needzero;
  hash = *(_DWORD *)needzero;
  h->flags ^= 4u;
  if ( !h->buckets )
  {
    v38 = runtime_mallocgc(t->Bucket->Size_, t->Bucket, 1);
    v9 = v38;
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
      runtime_growWork_faststr(v10, v7, v11);
      v7 = h;
      v10 = t;
      v8 = hash;
      v11 = bucket;
    }

    v12 = HIBYTE(v8);
    v13 = (runtime_bmap *)((char *)v7->buckets + v10->BucketSize * v11);
    if ( HIBYTE(v8) < 5u )
    {
      LOBYTE(v12) = HIBYTE(v8) + 5;
    }

    top = v12;
    v14 = nullptr;
    v15 = 0;
    while ( 2 )
    {
      b = v13;
      for ( i = 0; i < 8; ++i )
      {
        v22 = (char)v13->tophash[0];
        v23 = v13->tophash[i];
        if ( (unsigned __int8)v12 == v23 )
        {
          v24 = v13;
          v25 = (runtime_stringStruct *)&v13[i + 1];
          if ( s.len == v25->len )
          {
            if ( s.str == v25->str )
            {
              v26 = 0;
            }
            else
            {
              k = v25;
              str = (uint8 *)v25->str;
              runtime_memequal();
              v10 = t;
              v25 = k;
              LOBYTE(v12) = top;
              v24 = b;
              v26 = (unsigned __int8)v38 ^ 1;
              v7 = h;
            }

            if ( !v26 )
            {
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)i = s.str;
                *(_DWORD *)(i + 4) = v25->str;
                i = v27;
                v24 = b;
              }

              v25->str = s.str;
              goto LABEL_x586C;
            }

            v13 = v24;
          }
          else
          {
            v13 = v24;
          }
        }
        else
        {
          if ( v23 <= 1 && !v14 )
          {
            v14 = v13;
            v15 = i;
          }

          v13->tophash[i];
          if ( !v13->tophash[i] )
          {
            goto LABEL_x561C;
          }
        }
      }

      v21 = v13;
      v13 = *(runtime_bmap **)&v13->tophash[v10->BucketSize - 4];
      if ( v13 )
      {
        continue;
      }

      break;
    }

    v13 = v21;

LABEL_x561C:
    oldbuckets = (unsigned int)v7->oldbuckets;
    if ( !oldbuckets )
    {
      v17 = v7->count + 1;
      v18 = v7->B;
      if ( v17 > 8 && 13 * ((unsigned int)(1 << (v18 & 0x1F)) >> 1) < v17 )
      {
        goto LABEL_x557C;
      }

      v19 = v7->B;
      if ( v18 > 15 )
      {
        LOBYTE(v18) = 15;
      }

      oldbuckets = v7->noverflow;
      if ( oldbuckets >= (unsigned __int16)(1 << (v18 & 0xF)) )
      {
LABEL_x557C:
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
    LOBYTE(v12) = top;
    v15 = 0;
  }

  v28 = (char)v14->tophash[0];
  v14->tophash[v15 & 7] = v12;
  v29 = v14;
  tophash = v14[v15 + 1].tophash;
  tophash[1] = s.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)oldbuckets = s.str;
    *(_DWORD *)(oldbuckets + 4) = *tophash;
  }

  *tophash = s.str;
  ++v7->count;
  v24 = v29;
  i = v15;

LABEL_x586C:
  v31 = &v24[9].tophash[i * v10->ValueSize];
  if ( (v7->flags & 4) == 0 )
  {
    elem = v31;
    v34.str = (uint8 *)"concurrent map writes";
    v34.len = 21;
    runtime_fatal(v34);
    v7 = h;
    v31 = elem;
  }

  v7->flags &= ~4u;
  return v31;
}
