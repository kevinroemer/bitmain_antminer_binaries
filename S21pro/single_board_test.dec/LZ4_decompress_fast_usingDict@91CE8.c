int __cdecl LZ4_decompress_fast_usingDict(
        const char *source,
        char *dest,
        int originalSize,
        const char *dictStart,
        int dictSize)
{
  BYTE *v5; // r3
  size_t v6; // r0
  size_t v8; // r0
  BYTE *pp; // [sp+1Ch] [bp+14h] BYREF
  size_t i; // [sp+20h] [bp+18h]
  char *v12; // [sp+30h] [bp+28h]
  unsigned int LE16; // [sp+34h] [bp+2Ch]
  size_t v14; // [sp+38h] [bp+30h]
  size_t n; // [sp+3Ch] [bp+34h]
  unsigned int v16; // [sp+40h] [bp+38h]
  char *v17; // [sp+44h] [bp+3Ch]
  char *v18; // [sp+48h] [bp+40h]
  void *v19; // [sp+4Ch] [bp+44h]
  int v20; // [sp+50h] [bp+48h]
  int v21; // [sp+54h] [bp+4Ch]
  char *v22; // [sp+58h] [bp+50h]
  BYTE *v23; // [sp+5Ch] [bp+54h]

  if ( dictSize && &dictStart[dictSize] != dest )
  {
    return LZ4_decompress_fast_extDict(source, dest, originalSize, dictStart, dictSize);
  }

  v23 = (BYTE *)source;
  v22 = dest;
  v21 = originalSize;
  v20 = dictSize;
  pp = (BYTE *)source;
  v19 = dest;
  v18 = &dest[originalSize];
  v17 = &dest[-dictSize];
  while ( 1 )
  {
    v5 = pp++;
    v16 = *v5;
    n = v16 >> 4;
    if ( v16 >> 4 == 15 )
    {
      v6 = read_long_length_no_check((const BYTE **)&pp);
      n += v6;
    }

    if ( v18 - (_BYTE *)v19 < n )
    {
      return -1;
    }

    memmove(v19, pp, n);
    v19 = (char *)v19 + n;
    pp += n;
    if ( (unsigned int)(v18 - (_BYTE *)v19) <= 11 )
    {
      break;
    }

    v14 = v16 & 0xF;
    LE16 = LZ4_readLE16(pp);
    pp += 2;
    if ( v14 == 15 )
    {
      v8 = read_long_length_no_check((const BYTE **)&pp);
      v14 += v8;
    }

    v14 += 4;
    if ( v14 > v18 - (_BYTE *)v19 )
    {
      return -1;
    }

    v12 = (char *)v19 - LE16;
    if ( LE16 > (_BYTE *)v19 - v17 )
    {
      return -1;
    }

    for ( i = 0; i < v14; ++i )
    {
      *((_BYTE *)v19 + i) = v12[i];
    }

    v19 = (char *)v19 + v14;
    if ( (unsigned int)(v18 - (_BYTE *)v19) <= 4 )
    {
      return -1;
    }
  }

  if ( v18 == v19 )
  {
    return pp - v23;
  }
  else
  {
    return -1;
  }
}
