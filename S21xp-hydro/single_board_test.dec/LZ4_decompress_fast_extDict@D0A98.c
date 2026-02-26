int __cdecl LZ4_decompress_fast_extDict(
        const char *source,
        char *dest,
        int originalSize,
        const void *dictStart,
        size_t dictSize)
{
  BYTE *v5; // r3
  size_t v6; // r0
  size_t v8; // r0
  BYTE *pp; // [sp+14h] [bp+14h] BYREF
  size_t i; // [sp+18h] [bp+18h]
  size_t v12; // [sp+1Ch] [bp+1Ch]
  void *src; // [sp+20h] [bp+20h]
  char *v14; // [sp+24h] [bp+24h]
  char *v15; // [sp+28h] [bp+28h]
  unsigned int LE16; // [sp+2Ch] [bp+2Ch]
  size_t v17; // [sp+30h] [bp+30h]
  size_t n; // [sp+34h] [bp+34h]
  unsigned int v19; // [sp+38h] [bp+38h]
  char *v20; // [sp+3Ch] [bp+3Ch]
  char *v21; // [sp+40h] [bp+40h]
  void *v22; // [sp+44h] [bp+44h]
  size_t v23; // [sp+48h] [bp+48h]
  char *v24; // [sp+4Ch] [bp+4Ch]
  int v25; // [sp+50h] [bp+50h]
  int v26; // [sp+54h] [bp+54h]
  char *v27; // [sp+58h] [bp+58h]
  BYTE *v28; // [sp+5Ch] [bp+5Ch]

  v28 = (BYTE *)source;
  v27 = dest;
  v26 = originalSize;
  v25 = 0;
  v24 = (char *)dictStart;
  v23 = dictSize;
  pp = (BYTE *)source;
  v22 = dest;
  v21 = &dest[originalSize];
  v20 = dest;
  while ( 1 )
  {
    v5 = pp++;
    v19 = *v5;
    n = v19 >> 4;
    if ( v19 >> 4 == 15 )
    {
      v6 = read_long_length_no_check((const BYTE **)&pp);
      n += v6;
    }

    if ( v21 - (_BYTE *)v22 < n )
    {
      return -1;
    }

    memmove(v22, pp, n);
    v22 = (char *)v22 + n;
    pp += n;
    if ( (unsigned int)(v21 - (_BYTE *)v22) <= 11 )
    {
      break;
    }

    v17 = v19 & 0xF;
    LE16 = LZ4_readLE16(pp);
    pp += 2;
    if ( v17 == 15 )
    {
      v8 = read_long_length_no_check((const BYTE **)&pp);
      v17 += v8;
    }

    v17 += 4;
    if ( v17 > v21 - (_BYTE *)v22 )
    {
      return -1;
    }

    v15 = (char *)v22 - LE16;
    if ( LE16 > v23 + (_BYTE *)v22 - v20 )
    {
      return -1;
    }

    if ( LE16 > (_BYTE *)v22 - v20 )
    {
      v14 = &v24[v23];
      src = &v24[v23 + (_BYTE *)v22 - v20 - LE16];
      v12 = LE16 - ((_BYTE *)v22 - v20);
      if ( v17 >= v12 )
      {
        memmove(v22, src, v12);
        v22 = (char *)v22 + v12;
        v17 -= v12;
      }
      else
      {
        memmove(v22, src, v17);
        v22 = (char *)v22 + v17;
        v17 = 0;
      }

      v15 = v20;
    }

    for ( i = 0; i < v17; ++i )
    {
      *((_BYTE *)v22 + i) = v15[i];
    }

    v22 = (char *)v22 + v17;
    if ( (unsigned int)(v21 - (_BYTE *)v22) <= 4 )
    {
      return -1;
    }
  }

  if ( v21 == v22 )
  {
    return pp - v28;
  }
  else
  {
    return -1;
  }
}
