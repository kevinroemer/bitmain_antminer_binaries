// runtime.mapaccess2
retval_82B68 __gostk runtime_mapaccess2(internal_abi_MapType *t, runtime_hmap *h, void *key)
{
  internal_abi_MapType *v3; // r4
  int v4; // r10
  int v5; // r1
  runtime_hmap *v6; // r0
  int BucketSize; // r5
  _BYTE *oldbuckets; // r6
  unsigned int v9; // r2
  runtime_bmap *v10; // r3
  unsigned int v11; // r0
  interface__0 v12; // r0
  unsigned int j; // r1
  int v14; // r2
  uint8 *v15; // r1
  string s; // [sp+4h] [bp-1Ch]
  uint32 s_4; // [sp+8h] [bp-18h]
  error_0 v18; // [sp+Ch] [bp-14h]
  uint8 top; // [sp+17h] [bp-9h]
  uintptr i; // [sp+18h] [bp-8h]
  runtime_bmap *b; // [sp+1Ch] [bp-4h]
  retval_82B68 result; // [sp+30h] [bp+10h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = h;
  if ( h && h->count )
  {
    if ( (h->flags & 4) != 0 )
    {
      s.str = (uint8 *)"concurrent map read and map write";
      s.len = 33;
      runtime_fatal(s);
      v6 = h;
    }

    s_4 = v6->hash0;
    (*(void (**)(void))t->Hasher)();
    v3 = t;
    BucketSize = t->BucketSize;
    oldbuckets = h->oldbuckets;
    v9 = (1 << (h->B & 0x1F)) - 1;
    v10 = (runtime_bmap *)((char *)h->buckets + BucketSize * (v9 & (unsigned int)v18.tab));
    if ( oldbuckets )
    {
      if ( (h->flags & 8) == 0 )
      {
        v9 >>= 1;
      }

      if ( (unsigned __int8)(oldbuckets[BucketSize * (v9 & (unsigned int)v18.tab)] - 2) >= 3u )
      {
        v10 = (runtime_bmap *)&oldbuckets[BucketSize * (v9 & (unsigned int)v18.tab)];
      }
    }

    v11 = (unsigned int)v18.tab >> 24;
    if ( HIBYTE(v18.tab) < 5u )
    {
      LOBYTE(v11) = HIBYTE(v18.tab) + 5;
    }

    top = v11;
    while ( v10 )
    {
      b = v10;
      for ( j = 0; j < 8; ++j )
      {
        if ( (unsigned __int8)v11 == v10->tophash[j] )
        {
          i = j;
          if ( (v3->Flags & 1) != 0 )
          {
            v14 = *(_DWORD *)&v10[1].tophash[j * v3->KeySize];
          }

          (*(void (**)(void))v3->Key->Equal)();
          if ( LOBYTE(v18.tab) )
          {
            v15 = &b[t->KeySize + 1].tophash[t->ValueSize * i];
            if ( (t->Flags & 2) != 0 )
            {
              v15 = *(uint8 **)v15;
            }

            result._r0 = v15;
            result._r1 = 1;
            return result;
          }

          LOBYTE(v11) = top;
          j = i;
          v10 = b;
          v3 = t;
        }
        else
        {
          v10->tophash[j];
          if ( !v10->tophash[j] )
          {
            goto LABEL_xCE8;
          }
        }
      }

LABEL_xCC4:
      v10 = *(runtime_bmap **)&v10->tophash[v3->BucketSize - 4];
    }

LABEL_xCE8:
    result._r0 = runtime_zeroVal;
    result._r1 = 0;
  }
  else
  {
    if ( (t->Flags & 0x10) != 0 )
    {
      v18 = runtime_mapKeyError2(t->Key, key);
      v12 = (interface__0)v18;
    }
    else
    {
      v12 = 0;
    }

    if ( v12._type )
    {
      v12._type = (internal_abi_Type *)v12._type->PtrBytes;
      runtime_gopanic(v12);
      goto LABEL_xCC4;
    }

    result._r0 = runtime_zeroVal;
    result._r1 = 0;
  }

  return result;
}
