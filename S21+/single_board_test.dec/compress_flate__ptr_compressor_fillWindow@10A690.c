// compress/flate.(*compressor).fillWindow
void __gostk compress_flate__ptr_compressor_fillWindow(compress_flate_compressor_1 *d, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  compress_flate_compressor_1 *v4; // r3
  uint8 *array; // r4
  signed __int32 len; // r0
  signed int v7; // r4
  int i; // r1
  signed __int32 v9; // r2
  unsigned __int32 cap; // r6
  signed __int32 v11; // r8
  unsigned __int32 v12; // r6
  signed __int32 k; // r4
  signed __int32 v14; // r6
  int v15; // r5
  signed __int32 v16; // r2
  uint8 *e; // [sp+4h] [bp-2Ch]
  int ea; // [sp+4h] [bp-2Ch]
  interface__0 eb; // [sp+4h] [bp-2Ch]
  int end; // [sp+1Ch] [bp-14h]
  int j; // [sp+20h] [bp-10h]
  signed int v22; // [sp+28h] [bp-8h]
  uint32 *hashMatch; // [sp+2Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = d;
  if ( d->compressionLevel.level >= 2 )
  {
    if ( d->index || d->windowEnd )
    {
      eb._type = (internal_abi_Type *)&RTYPE_string;
      eb.data = &sInternalErrorF;
      runtime_gopanic(eb);
    }

    if ( b.len <= 32768 )
    {
      len = b.len;
      array = b.array;
    }
    else
    {
      array = &b.array[(b.len - 32768) & ((b.len - b.cap - 32768) >> 31)];
      len = 32768;
    }

    if ( len >= d->window.len )
    {
      len = d->window.len;
    }

    end = len;
    if ( array != d->window.array )
    {
      e = d->window.array;
      runtime_memmove();
      len = end;
      v4 = d;
    }

    v7 = len + ((unsigned int)((len + 252) >> 31) >> 24) + 252;
    v22 = v7;
    for ( i = 0; i < v7 >> 8; ++i )
    {
      v9 = len;
      if ( len >= (i << 8) + 259 )
      {
        len = (i << 8) + 259;
      }

      cap = v4->window.cap;
      if ( len > cap )
      {
        v16 = v4->window.cap;
        runtime_panicSliceAcap();
      }

      if ( len < (unsigned int)(i << 8) )
      {
        runtime_panicSliceB();
      }

      v11 = len - (i << 8);
      v12 = cap - (i << 8);
      if ( v11 - 3 > 0 )
      {
        if ( (unsigned int)(v11 - 3) > 257 )
        {
          runtime_panicSliceAlen();
        }

        j = i;
        hashMatch = v4->hashMatch;
        ea = (int)&v4->window.array[((signed __int32)-v12 >> 31) & (i << 8)];
        (*(void (**)(void))v4->bulkHasher)();
        i = j;
        for ( k = 0; k < v11 - 3; ++k )
        {
          v14 = k + (j << 8);
          v15 = hashMatch[k] & 0x1FFFF;
          d->hashPrev[v14 & 0x7FFF] = d->hashHead[v15];
          d->hashHead[v15] = v14 + d->hashOffset;
        }

        v9 = end;
        v4 = d;
        v7 = v22;
      }

      len = v9;
    }

    v4->windowEnd = len;
    v4->index = len;
  }
}
