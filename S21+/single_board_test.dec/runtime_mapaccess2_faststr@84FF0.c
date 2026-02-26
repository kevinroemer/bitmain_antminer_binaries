// runtime.mapaccess2_faststr
retval_84FF0 __gostk runtime_mapaccess2_faststr(internal_abi_MapType *t, runtime_hmap *h, string ky)
{
  int v3; // r10
  int v4; // r1
  runtime_hmap *v5; // r0
  runtime_stringStruct *buckets; // r2
  runtime_stringStruct *v7; // r0
  unsigned int j; // r1
  char *v9; // r3
  unsigned int v10; // r4
  int v11; // r5
  internal_abi_MapType *v12; // r4
  int BucketSize; // r5
  _BYTE *oldbuckets; // r6
  unsigned int v15; // r2
  runtime_bmap *v16; // r3
  unsigned int v17; // r0
  char *v18; // r1
  unsigned int m; // r2
  int v20; // r11
  int v21; // r11
  uint8 *v22; // r6
  unsigned __int8 *v23; // r6
  int v24; // r11
  int str_low; // r11
  string s; // [sp+4h] [bp-30h]
  void *sa; // [sp+4h] [bp-30h]
  uint32 s_4; // [sp+8h] [bp-2Ch]
  unsigned int v29; // [sp+Ch] [bp-28h]
  char v30; // [sp+10h] [bp-24h]
  uint8 top; // [sp+17h] [bp-1Dh]
  unsigned int v32; // [sp+1Ch] [bp-18h]
  uintptr i; // [sp+20h] [bp-14h]
  char *v34; // [sp+24h] [bp-10h]
  runtime_stringStruct *k; // [sp+28h] [bp-Ch]
  runtime_bmap *b; // [sp+2Ch] [bp-8h]
  runtime_stringStruct *v37; // [sp+30h] [bp-4h]
  retval_84FF0 result; // [sp+48h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = h;
  if ( !h || !h->count )
  {
    result._r0 = runtime_zeroVal;
    result._r1 = 0;
    return result;
  }

  if ( (h->flags & 4) != 0 )
  {
    s.str = (uint8 *)"concurrent map read and map write";
    s.len = 33;
    runtime_fatal(s);
    v5 = h;
  }

  if ( !v5->B )
  {
    buckets = (runtime_stringStruct *)v5->buckets;
    v37 = buckets;
    if ( ky.len < 32 )
    {
      v7 = buckets + 1;
      for ( j = 0; j < 8; ++j )
      {
        if ( ky.len == v7->len && (v24 = SLOBYTE(buckets->str), *((unsigned __int8 *)&buckets->str + j) > 1u) )
        {
          if ( ky.str == v7->str )
          {
            goto LABEL_x544C;
          }

          i = j;
          k = v7;
          runtime_memequal();
          if ( v30 )
          {
            j = i;
            buckets = v37;

LABEL_x544C:
            result._r0 = (char *)&buckets[9] + t->ValueSize * j;
            result._r1 = 1;
            return result;
          }

          v7 = k;
          j = i;
          buckets = v37;
        }
        else
        {
          str_low = SLOBYTE(buckets->str);
          if ( !*((_BYTE *)&buckets->str + j) )
          {
            break;
          }
        }

        ++v7;
      }

      result._r0 = runtime_zeroVal;
      result._r1 = 0;
      return result;
    }

    v9 = (char *)&buckets[1];
    v10 = 0;
    v11 = 8;
    while ( 1 )
    {
      if ( v10 >= 8 )
      {
LABEL_x533C:
        if ( v11 != 8 && (sa = buckets[v11 + 1].str, runtime_memequal(), v30) )
        {
          result._r0 = (char *)&v37[9] + t->ValueSize * v11;
          result._r1 = 1;
        }
        else
        {
          result._r0 = runtime_zeroVal;
          result._r1 = 0;
        }

        return result;
      }

      if ( *((_DWORD *)v9 + 1) == ky.len
        && (v20 = SLOBYTE(buckets->str), *((unsigned __int8 *)&buckets->str + v10) > 1u) )
      {
        v22 = *(uint8 **)v9;
        if ( ky.str == *(uint8 **)v9 )
        {
          result._r0 = (char *)&buckets[9] + v10 * t->ValueSize;
          result._r1 = 1;
          return result;
        }

        if ( __PAIR64__(ky.str[1], *ky.str) == __PAIR64__(v22[1], *v22)
          && __PAIR64__(v22[3], v22[2]) == __PAIR64__(ky.str[3], ky.str[2]) )
        {
          v23 = &v22[ky.len - 4];
          if ( *v23 == ky.str[ky.len - 4]
            && v23[1] == ky.str[ky.len - 3]
            && v23[2] == ky.str[ky.len - 2]
            && ky.str[ky.len - 1] == v23[3] )
          {
            if ( v11 != 8 )
            {
              break;
            }

            v11 = v10;
          }
        }
      }
      else
      {
        v21 = SLOBYTE(buckets->str);
        if ( !*((_BYTE *)&buckets->str + v10) )
        {
          goto LABEL_x533C;
        }
      }

      ++v10;
      v9 += 8;
    }
  }

  s_4 = v5->hash0;
  (*(void (**)(void))t->Hasher)();
  v12 = t;
  BucketSize = t->BucketSize;
  oldbuckets = h->oldbuckets;
  v15 = (1 << (h->B & 0x1F)) - 1;
  v16 = (runtime_bmap *)((char *)h->buckets + BucketSize * (v15 & v29));
  if ( oldbuckets )
  {
    if ( (h->flags & 8) == 0 )
    {
      v15 >>= 1;
    }

    if ( (unsigned __int8)(oldbuckets[BucketSize * (v15 & v29)] - 2) >= 3u )
    {
      v16 = (runtime_bmap *)&oldbuckets[BucketSize * (v15 & v29)];
    }
  }

  v17 = HIBYTE(v29);
  if ( HIBYTE(v29) < 5u )
  {
    LOBYTE(v17) = HIBYTE(v29) + 5;
  }

  top = v17;

LABEL_x514C:
  if ( !v16 )
  {
    result._r0 = runtime_zeroVal;
    result._r1 = 0;
    return result;
  }

  b = v16;
  v18 = (char *)&v16[1];
  for ( m = 0; ; ++m )
  {
    if ( m >= 8 )
    {
      v16 = *(runtime_bmap **)&v16->tophash[v12->BucketSize - 4];
      goto LABEL_x514C;
    }

    if ( ky.len == *((_DWORD *)v18 + 1) && v16->tophash[m] == (unsigned __int8)v17 )
    {
      break;
    }

LABEL_x517C:
    v18 += 8;
  }

  if ( ky.str == *(uint8 **)v18 )
  {
    goto LABEL_x5208;
  }

  v32 = m;
  v34 = v18;
  runtime_memequal();
  if ( !v30 )
  {
    LOBYTE(v17) = top;
    v18 = v34;
    m = v32;
    v16 = b;
    v12 = t;
    goto LABEL_x517C;
  }

  m = v32;
  v16 = b;
  v12 = t;

LABEL_x5208:
  result._r0 = &v16[9].tophash[v12->ValueSize * m];
  result._r1 = 1;
  return result;
}
