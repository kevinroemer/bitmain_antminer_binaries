// runtime.mapdelete_faststr
void __gostk runtime_mapdelete_faststr(internal_abi_MapType *t, runtime_hmap *h, string ky)
{
  int v3; // r10
  int v4; // r1
  runtime_hmap *v5; // r0
  uintptr v6; // r0
  runtime_hmap *v7; // r1
  uintptr v8; // r2
  internal_abi_MapType *v9; // r4
  uintptr v10; // r0
  int v11; // r2
  int v12; // r5
  unsigned int i; // r6
  int v14; // r7
  uint8 *v15; // r0
  int v16; // r0
  uintptr *p_Size; // r5
  unsigned int v18; // r2
  internal_abi_MapType *v19; // r3
  runtime_bmap *v20; // r6
  _BYTE *v21; // r4
  runtime_bmap *v22; // r4
  runtime_hmap *v23; // r0
  signed __int32 v24; // r1
  int v25; // r11
  runtime_bmap *v26; // r0
  int v27; // r11
  runtime_bmap *v28; // r7
  string s; // [sp+4h] [bp-2Ch]
  string sa; // [sp+4h] [bp-2Ch]
  uint32 s_4; // [sp+8h] [bp-28h]
  uintptr s_4a; // [sp+8h] [bp-28h]
  uintptr v33; // [sp+Ch] [bp-24h]
  unsigned __int8 v34; // [sp+10h] [bp-20h]
  uint8 top; // [sp+17h] [bp-19h]
  uintptr hash; // [sp+1Ch] [bp-14h]
  uintptr bucket; // [sp+20h] [bp-10h]
  runtime_bmap *bOrig; // [sp+24h] [bp-Ch]
  runtime_bmap *b; // [sp+2Ch] [bp-4h]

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
    v6 = v33;
    v7 = h;
    h->flags ^= 4u;
    v8 = v33 & ((1 << (h->B & 0x1F)) - 1);
    if ( h->oldbuckets )
    {
      hash = v33;
      bucket = v33 & ((1 << (h->B & 0x1F)) - 1);
      runtime_growWork_faststr(t, h, v8);
      v6 = hash;
      v7 = h;
      v8 = bucket;
    }

    v9 = t;
    v10 = HIBYTE(v6);
    v11 = (int)v7->buckets + t->BucketSize * v8;
    if ( (unsigned __int8)v10 < 5u )
    {
      LOBYTE(v10) = v10 + 5;
    }

    bOrig = (runtime_bmap *)v11;
    top = v10;

LABEL_xEFE0:
    if ( !v11 )
    {
      goto LABEL_xEFFC;
    }

    b = (runtime_bmap *)v11;
    v12 = v11 + 8;
    for ( i = 0; ; ++i )
    {
      if ( i >= 8 )
      {
        v11 = *(_DWORD *)(v11 + v9->BucketSize - 4);
        goto LABEL_xEFE0;
      }

      if ( ky.len == *(_DWORD *)(v12 + 4) && *(unsigned __int8 *)(v11 + i) == (unsigned __int8)v10 )
      {
        if ( ky.str == *(uint8 **)v12 )
        {
          v14 = 0;
        }
        else
        {
          runtime_memequal();
          v7 = h;
          v11 = (int)b;
          v9 = t;
          v14 = v34 ^ 1;
          LOBYTE(v10) = top;
        }

        if ( !v14 )
        {
          break;
        }
      }

      v12 += 8;
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v15 = *(uint8 **)v12;
      runtime_gcWriteBarrier1();
      *(_DWORD *)ky.len = v16;
    }

    *(_DWORD *)v12 = 0;
    p_Size = &v9->Elem->Size_;
    if ( p_Size[1] )
    {
      runtime_memclrHasPointers((void *)(v11 + i * v9->ValueSize + 72), *p_Size);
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
        goto LABEL_xF194;
      }
    }
    else
    {
      if ( b->tophash[i + 1] )
      {
LABEL_xF194:
        v23 = h;
        v24 = h->count--;
        if ( v24 == 1 )
        {
          h->hash0 = runtime_rand();
          v23 = h;
        }

        v7 = v23;

LABEL_xEFFC:
        if ( (v7->flags & 4) == 0 )
        {
          sa.str = (uint8 *)"concurrent map writes";
          sa.len = 21;
          runtime_fatal(sa);
          v7 = h;
        }

        v7->flags &= ~4u;
        return;
      }

      v19 = t;
      v20 = b;
    }

    v22 = bOrig;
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
        if ( v20 == v22 )
        {
          goto LABEL_xF194;
        }

        v26 = v22;
        while ( 1 )
        {
          v28 = v22;
          if ( v20 == *(runtime_bmap **)&v22->tophash[v19->BucketSize - 4] )
          {
            break;
          }

          v22 = *(runtime_bmap **)&v22->tophash[v19->BucketSize - 4];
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

    goto LABEL_xF194;
  }
}
