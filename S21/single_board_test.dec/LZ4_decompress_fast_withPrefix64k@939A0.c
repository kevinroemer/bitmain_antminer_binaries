int __cdecl LZ4_decompress_fast_withPrefix64k(const char *source, char *dest, int originalSize)
{
  BYTE *v3; // r3
  size_t v4; // r0
  size_t v6; // r0
  BYTE *pp; // [sp+14h] [bp+14h] BYREF
  size_t i; // [sp+18h] [bp+18h]
  char *v10; // [sp+28h] [bp+28h]
  unsigned int LE16; // [sp+2Ch] [bp+2Ch]
  size_t v12; // [sp+30h] [bp+30h]
  size_t n; // [sp+34h] [bp+34h]
  unsigned int v14; // [sp+38h] [bp+38h]
  char *v15; // [sp+3Ch] [bp+3Ch]
  char *v16; // [sp+40h] [bp+40h]
  void *v17; // [sp+44h] [bp+44h]
  int v18; // [sp+48h] [bp+48h]
  int v19; // [sp+4Ch] [bp+4Ch]
  char *v20; // [sp+50h] [bp+50h]
  BYTE *v21; // [sp+54h] [bp+54h]

  v21 = (BYTE *)source;
  v20 = dest;
  v19 = originalSize;
  v18 = 65536;
  pp = (BYTE *)source;
  v17 = dest;
  v16 = &dest[originalSize];
  v15 = dest - 65536;
  while ( 1 )
  {
    v3 = pp++;
    v14 = *v3;
    n = v14 >> 4;
    if ( v14 >> 4 == 15 )
    {
      v4 = read_long_length_no_check((const BYTE **)&pp);
      n += v4;
    }

    if ( v16 - (_BYTE *)v17 < n )
    {
      return -1;
    }

    memmove(v17, pp, n);
    v17 = (char *)v17 + n;
    pp += n;
    if ( (unsigned int)(v16 - (_BYTE *)v17) <= 11 )
    {
      break;
    }

    v12 = v14 & 0xF;
    LE16 = LZ4_readLE16(pp);
    pp += 2;
    if ( v12 == 15 )
    {
      v6 = read_long_length_no_check((const BYTE **)&pp);
      v12 += v6;
    }

    v12 += 4;
    if ( v12 > v16 - (_BYTE *)v17 )
    {
      return -1;
    }

    v10 = (char *)v17 - LE16;
    if ( LE16 > (_BYTE *)v17 - v15 )
    {
      return -1;
    }

    for ( i = 0; i < v12; ++i )
    {
      *((_BYTE *)v17 + i) = v10[i];
    }

    v17 = (char *)v17 + v12;
    if ( (unsigned int)(v16 - (_BYTE *)v17) <= 4 )
    {
      return -1;
    }
  }

  if ( v16 == v17 )
  {
    return pp - v21;
  }
  else
  {
    return -1;
  }
}
