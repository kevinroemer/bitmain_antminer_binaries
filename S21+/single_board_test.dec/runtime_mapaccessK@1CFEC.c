// runtime.mapaccessK
retval_1CFEC __gostk runtime_mapaccessK(internal_abi_MapType *t, runtime_hmap *h, void *key)
{
  int v3; // r10
  int v4; // r1
  internal_abi_MapType *v5; // r4
  int BucketSize; // r5
  _BYTE *oldbuckets; // r6
  unsigned int v8; // r2
  runtime_bmap *v9; // r3
  unsigned int v10; // r0
  unsigned int j; // r1
  char *v12; // r2
  uint8 *v13; // r1
  uint32 hash0; // [sp+8h] [bp-18h]
  unsigned int v15; // [sp+Ch] [bp-14h]
  uint8 top; // [sp+13h] [bp-Dh]
  uintptr i; // [sp+14h] [bp-Ch]
  char *k; // [sp+18h] [bp-8h]
  runtime_bmap *b; // [sp+1Ch] [bp-4h]
  retval_1CFEC result; // [sp+30h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !h || !h->count )
  {
    result._r0 = nullptr;
    result._r1 = nullptr;
    return result;
  }

  hash0 = h->hash0;
  (*(void (**)(void))t->Hasher)();
  v5 = t;
  BucketSize = t->BucketSize;
  oldbuckets = h->oldbuckets;
  v8 = (1 << (h->B & 0x1F)) - 1;
  v9 = (runtime_bmap *)((char *)h->buckets + BucketSize * (v8 & v15));
  if ( oldbuckets )
  {
    if ( (h->flags & 8) == 0 )
    {
      v8 >>= 1;
    }

    if ( (unsigned __int8)(oldbuckets[BucketSize * (v8 & v15)] - 2) >= 3u )
    {
      v9 = (runtime_bmap *)&oldbuckets[BucketSize * (v8 & v15)];
    }
  }

  v10 = HIBYTE(v15);
  if ( HIBYTE(v15) < 5u )
  {
    LOBYTE(v10) = HIBYTE(v15) + 5;
  }

  top = v10;

LABEL_xD0DC:
  if ( !v9 )
  {
LABEL_xD0F0:
    result._r0 = nullptr;
    result._r1 = nullptr;
    return result;
  }

  b = v9;
  for ( j = 0; ; ++j )
  {
    if ( j >= 8 )
    {
      v9 = *(runtime_bmap **)&v9->tophash[v5->BucketSize - 4];
      goto LABEL_xD0DC;
    }

    if ( v9->tophash[j] == (unsigned __int8)v10 )
    {
      break;
    }

    v9->tophash[j];
    if ( !v9->tophash[j] )
    {
      goto LABEL_xD0F0;
    }

LABEL_xD100:
    ;
  }

  i = j;
  v12 = (char *)&v9[1].tophash[j * v5->KeySize];
  if ( (v5->Flags & 1) != 0 )
  {
    v12 = *(char **)v12;
  }

  k = v12;
  (*(void (**)(void))v5->Key->Equal)();
  if ( !(_BYTE)v15 )
  {
    LOBYTE(v10) = top;
    j = i;
    v9 = b;
    v5 = t;
    goto LABEL_xD100;
  }

  v13 = &b[t->KeySize + 1].tophash[t->ValueSize * i];
  if ( (t->Flags & 2) != 0 )
  {
    v13 = *(uint8 **)v13;
  }

  result._r0 = k;
  result._r1 = v13;
  return result;
}
