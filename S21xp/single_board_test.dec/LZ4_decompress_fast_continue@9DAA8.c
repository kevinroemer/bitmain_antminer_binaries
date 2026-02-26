int __cdecl LZ4_decompress_fast_continue(
        LZ4_streamDecode_t *LZ4_streamDecode,
        const char *source,
        char *dest,
        int originalSize)
{
  size_t prefixSize; // r1
  const LZ4_byte *externalDict; // r2
  size_t extDictSize; // r3
  BYTE *v8; // r3
  size_t v9; // r0
  int v10; // r3
  size_t v11; // r0
  BYTE *pp; // [sp+1Ch] [bp+14h] BYREF
  size_t i; // [sp+20h] [bp+18h]
  size_t v18; // [sp+24h] [bp+1Ch]
  void *src; // [sp+28h] [bp+20h]
  const LZ4_byte *v20; // [sp+2Ch] [bp+24h]
  char *v21; // [sp+30h] [bp+28h]
  unsigned int LE16; // [sp+34h] [bp+2Ch]
  size_t v23; // [sp+38h] [bp+30h]
  size_t n; // [sp+3Ch] [bp+34h]
  unsigned int v25; // [sp+40h] [bp+38h]
  char *v26; // [sp+44h] [bp+3Ch]
  char *v27; // [sp+48h] [bp+40h]
  void *v28; // [sp+4Ch] [bp+44h]
  size_t v29; // [sp+50h] [bp+48h]
  const LZ4_byte *v30; // [sp+54h] [bp+4Ch]
  size_t v31; // [sp+58h] [bp+50h]
  int v32; // [sp+5Ch] [bp+54h]
  char *v33; // [sp+60h] [bp+58h]
  BYTE *v34; // [sp+64h] [bp+5Ch]
  LZ4_streamDecode_t_internal *lz4sd; // [sp+68h] [bp+60h]
  int result; // [sp+6Ch] [bp+64h]

  lz4sd = (LZ4_streamDecode_t_internal *)LZ4_streamDecode;
  if ( LZ4_streamDecode->internal_donotuse.prefixSize )
  {
    if ( (char *)lz4sd->prefixEnd == dest )
    {
      prefixSize = lz4sd->prefixSize;
      externalDict = lz4sd->externalDict;
      extDictSize = lz4sd->extDictSize;
      v34 = (BYTE *)source;
      v33 = dest;
      v32 = originalSize;
      v31 = prefixSize;
      v30 = externalDict;
      v29 = extDictSize;
      pp = (BYTE *)source;
      v28 = dest;
      v27 = &dest[originalSize];
      v26 = &dest[-prefixSize];
      while ( 1 )
      {
        v8 = pp++;
        v25 = *v8;
        n = v25 >> 4;
        if ( v25 >> 4 == 15 )
        {
          v9 = read_long_length_no_check((const BYTE **)&pp);
          n += v9;
        }

        if ( v27 - (_BYTE *)v28 < n )
        {
          v10 = -1;
          goto LABEL_xCC4;
        }

        memmove(v28, pp, n);
        v28 = (char *)v28 + n;
        pp += n;
        if ( (unsigned int)(v27 - (_BYTE *)v28) <= 11 )
        {
          break;
        }

        v23 = v25 & 0xF;
        LE16 = LZ4_readLE16(pp);
        pp += 2;
        if ( v23 == 15 )
        {
          v11 = read_long_length_no_check((const BYTE **)&pp);
          v23 += v11;
        }

        v23 += 4;
        if ( v23 > v27 - (_BYTE *)v28 )
        {
          v10 = -1;
          goto LABEL_xCC4;
        }

        v21 = (char *)v28 - LE16;
        if ( LE16 > v29 + (_BYTE *)v28 - v26 )
        {
          v10 = -1;
          goto LABEL_xCC4;
        }

        if ( LE16 > (_BYTE *)v28 - v26 )
        {
          v20 = &v30[v29];
          src = (void *)&v30[v29 - LE16 - (v26 - (_BYTE *)v28)];
          v18 = LE16 + v26 - (_BYTE *)v28;
          if ( v23 >= v18 )
          {
            memmove(v28, src, v18);
            v28 = (char *)v28 + v18;
            v23 -= v18;
          }
          else
          {
            memmove(v28, src, v23);
            v28 = (char *)v28 + v23;
            v23 = 0;
          }

          v21 = v26;
        }

        for ( i = 0; i < v23; ++i )
        {
          *((_BYTE *)v28 + i) = v21[i];
        }

        v28 = (char *)v28 + v23;
        if ( (unsigned int)(v27 - (_BYTE *)v28) <= 4 )
        {
          v10 = -1;
          goto LABEL_xCC4;
        }
      }

      if ( v27 == v28 )
      {
        v10 = pp - v34;
      }
      else
      {
        v10 = -1;
      }

LABEL_xCC4:
      result = v10;
      if ( v10 <= 0 )
      {
        return result;
      }

      lz4sd->prefixSize += originalSize;
      lz4sd->prefixEnd += originalSize;
    }
    else
    {
      lz4sd->extDictSize = lz4sd->prefixSize;
      lz4sd->externalDict = &lz4sd->prefixEnd[-lz4sd->extDictSize];
      result = LZ4_decompress_fast_extDict(source, dest, originalSize, lz4sd->externalDict, lz4sd->extDictSize);
      if ( result <= 0 )
      {
        return result;
      }

      lz4sd->prefixSize = originalSize;
      lz4sd->prefixEnd = (const LZ4_byte *)&dest[originalSize];
    }

    return result;
  }

  result = LZ4_decompress_fast(source, dest, originalSize);
  if ( result > 0 )
  {
    lz4sd->prefixSize = originalSize;
    lz4sd->prefixEnd = (const LZ4_byte *)&dest[originalSize];
    return result;
  }

  return result;
}
