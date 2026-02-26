// compress/flate.(*compressor).fillDeflate
int __gostk compress_flate__ptr_compressor_fillDeflate(compress_flate_compressor_1 *d, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  compress_flate_compressor_1 *v4; // r3
  char level; // t1
  int blockStart; // r1
  int hashOffset; // r2
  int v8; // r3
  uint32 *hashPrev; // r4
  int i; // r1
  unsigned __int32 len; // r1
  unsigned int windowEnd; // r0
  signed __int32 v13; // r1
  uint8 *v14; // r0
  signed __int32 v15; // r2
  signed __int32 v16; // r5
  uint32 *hashHead; // r4
  int j; // r1
  signed __int32 v19; // r5
  uint8 *v20; // [sp+8h] [bp-Ch]
  int n; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = d;
  level = d->compressionLevel.level;
  if ( d->index >= 65274 )
  {
    if ( d->window.cap < 65536u )
    {
      runtime_panicSliceAcap();
    }

    d->window.len;
    v20 = d->window.array + 32768;
    runtime_memmove();
    d->index -= 32768;
    d->windowEnd -= 32768;
    blockStart = d->blockStart;
    if ( blockStart < 32768 )
    {
      d->blockStart = 2147483647;
    }
    else
    {
      d->blockStart = blockStart - 32768;
    }

    hashOffset = d->hashOffset;
    d->hashOffset = hashOffset + 32768;
    if ( hashOffset + 32768 > 16777216 )
    {
      d->hashOffset = 1;
      d->chainHead = d->chainHead - hashOffset - 32767;
      v8 = hashOffset + 32767;
      hashPrev = d->hashPrev;
      for ( i = 0; i < 32768; ++i )
      {
        v16 = hashPrev[i];
        if ( v16 <= v8 )
        {
          hashPrev[i] = 0;
        }
        else
        {
          hashPrev[i] = v16 - hashOffset - 32767;
        }
      }

      hashHead = d->hashHead;
      for ( j = 0; j < 131072; ++j )
      {
        v19 = hashHead[j];
        if ( v19 <= v8 )
        {
          hashHead[j] = 0;
        }
        else
        {
          hashHead[j] = v19 - hashOffset - 32767;
        }
      }
    }

    v4 = d;
  }

  len = v4->window.len;
  windowEnd = v4->windowEnd;
  if ( len < windowEnd )
  {
    runtime_panicSliceB();
  }

  v13 = len - windowEnd;
  v14 = &v4->window.array[windowEnd & ((int)(windowEnd - v4->window.cap) >> 31)];
  v15 = b.len;
  if ( b.len >= v13 )
  {
    v15 = v13;
  }

  if ( b.array != v14 )
  {
    n = v15;
    runtime_memmove();
    v15 = n;
    v4 = d;
  }

  v4->windowEnd += v15;
  return v15;
}
